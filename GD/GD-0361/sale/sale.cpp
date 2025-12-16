#include<bits/stdc++.h>
using namespace std;
long long in(){
	long long ans=0,f=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) ans=ans*10+c-'0';
	return ans*f;
}
long long C,T;
long long n,m;
long long a[50010];
struct F{
	long long a,w,id;
}p[50010];
bool cmp(F a,F b){
	if(a.a*b.w==b.a*a.w) return a.a>b.a;
	return a.a*b.w>b.a*a.w;
}
long long vis[50010];
long long ans,f[10010];
long long ch(){
	memset(f,0,sizeof(f));
	for(long long i=1;i<=n;i++){
		for(long long j=m;j>=vis[i];j--){
			f[j]=max(f[j],f[j-vis[i]]+a[i]);
		}
	}
	return f[m];
}
void dfs(long long q){
	if(q>n){
		long long s=0;
		for(long long i=1;i<=n;i++) p[i]={a[i],vis[i],i};
		sort(p+1,p+1+n,cmp);
		for(long long i=1,j=m;i<=n;i++) if(j>=p[i].w) j-=p[i].w,s+=p[i].a;
		if(s==ch()) ans++;
//		cout<<s<<' '<<ch()<<'\n';
		return;
	}
	vis[q]=1;
	dfs(q+1);
	vis[q]=2;
	dfs(q+1);
	vis[q]=0;
}
long long mod=998244353;
long long qpow(long long a,long long b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a;
		a*=a;
		b>>=1;
		if(ans>mod) ans%=mod;
		if(a>mod) a%=mod;
	}
	return ans%mod;
}
long long fac[100010],inv[100010];
void aa(){
	fac[0]=1;
	for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod;
	inv[n]=qpow(fac[n],mod-2);
	for(int i=n-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
}
long long CC(int n,int m){
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=in();T=in();
	while(T--){
		n=in();m=in();ans=0;
		aa();
		for(long long i=1;i<=n;i++) a[i]=in();
		if(n>=40){
			if(m==2*n-1||m==2*n-2) printf("%lld\n",qpow(2,n));
			else{
				long long anss=0;
				for(int i=m;i<=n;i++){
					anss+=CC(n,i);
					anss%=mod;
				}
				cout<<anss<<'\n';
			}
			continue;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
