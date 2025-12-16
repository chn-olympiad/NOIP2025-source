#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int buf[1<<10];
inline void print(int x,char ch=' '){
	if(x<0) putchar('-'),x=-x;
	int tot=0;
	do{
		buf[++tot]=x%10;
		x/=10;
	}while(x);
	for(int i=tot;i;i--)
		putchar(buf[i]+'0');
	putchar(ch);
}
const int MAXN=5e3+5,mod=998244353;
int tid,T;

int fac[MAXN],inv[MAXN],pw[MAXN];
void init(){
	fac[0]=1;
	for(int i=1;i<MAXN;i++) fac[i]=fac[i-1]*i%mod;
	inv[0]=inv[1]=1;
	for(int i=2;i<MAXN;i++) inv[i]=inv[mod%i]*(mod-mod/i)%mod;
	for(int i=2;i<MAXN;i++) inv[i]=inv[i-1]*inv[i]%mod;
	pw[0]=1;
	for(int i=1;i<MAXN;i++) pw[i]=pw[i-1]*2%mod; 
}
int comb(int n,int m){
	if(n>=0&&m>=0&&n>=m)
		return fac[n]*inv[m]%mod*inv[n-m]%mod;
	return 0;
}

int n,m,a[MAXN];

int b[MAXN],c[MAXN],idb[MAXN],idc[MAXN];
int cnt[MAXN];
int solve(int p){
	int tot1=0,tot2=0;
	for(int i=1;i<=n;i++){
		if(i==p) continue;
		if(a[i]*2>a[p]){
			b[++tot1]=a[i];
			idb[tot1]=i;
		}
		else{
			c[++tot2]=a[i]; 
			idc[tot2]=i;
		}
	}

	cnt[tot2+1]=0;
	for(int i=tot2;i>=1;i--)
		cnt[i]=(cnt[i+1]+pw[tot2-i])%mod;
	
	int ans=0,sum1=0,sum2=0;
	for(int i=1;i<=tot1;i++){
		if(b[i]>a[p]) sum1+=2;
		else if(b[i]==a[p]&&idb[i]<p) sum1+=2;
		else sum1+=1; 
	}

	int pos=1;
	for(int i=tot1;i>=1;i--){
		if(b[i]>a[p]) sum1-=2;
		else if(b[i]==a[p]&&idb[i]<p) sum1-=2;
		else sum1-=1;

		sum2++;
		if(b[i]<a[p]){
			while(pos<=tot2&&a[p]<=b[i]+c[pos]) pos++;
			ans=(ans+(1+cnt[pos])*comb(i-1,sum1-(m-1-sum2)))%mod;
		}
		sum2--;

		if(b[i]>a[p]) sum2+=2;
		else if(b[i]==a[p]&&idb[i]<p) sum2+=2;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	tid=read(),T=read();
	init();

	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);

		int ans=pw[n];
		for(int i=1;i<=n;i++) ans=(ans-solve(i)+mod)%mod;
		print(ans,'\n');
	}
	return 0;
}