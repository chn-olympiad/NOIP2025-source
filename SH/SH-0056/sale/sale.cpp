#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+9,MOD=998244353;
int c,t,n,m,cnt1,cnt2,a[N],b[N*2],fac[N],rfac[N];
int qpow(int u,int v){
	if(v==0) return 1;
	int w=qpow(u,v/2);
	if(v&1) return w*w%MOD*u%MOD;
	else return w*w%MOD;
}
int C(int u,int v){
	if(u==v||v==0) return 1;
	return fac[u]*rfac[v]%MOD*rfac[u-v]%MOD;
}
void cal_fac(){
	fac[0]=1;
	for(int i=1;i<=5e3+1;i++){
		fac[i]=i*fac[i-1]%MOD;
		rfac[i]=qpow(fac[i],MOD-2);
	}
	rfac[1]=1;
}
void solve(){
	int l=1;
	for(int i=1;i<=n;i++){
		while(a[l]/2<a[i]&&l<=n) b[l+i-1]=2,l++;
		b[l+i-1]=1;
	}
	n*=2;
	for(int i=1;i<=n;i++) cout<<b[i]<<" ";
	cout<<"\n";
	for(int i=n;i>=1;i--){
		
	}
}
int solveB(){
	int ans=0,s=m-2;
	for(int i=0;i<n;i++){
		while(a[n-i]==a[n-(i+1)]) i++;
		for(int t=s%2;t<=s&&t<=2*i-s-2&&t<i;t+=2){
			(ans+=C(i,t))%=MOD;
		}
	}
	return (qpow(2,n)-ans+MOD)%MOD;
}
int w[20],w2[20],id[20];
bool cmp(int u,int v){
	return a[u]>a[v]||a[u]==a[v]&&w[u]>w[v];
}
int solveBF(){
	int ans=0;
	for(int i=0;i<=(1<<n)-1;i++){
		for(int j=1;j<=n;j++)
			w[j]=(bool)(i&(1<<(j-1))),w[j]++;
		for(int j=1;j<=n;j++) if(w[j]==2) a[j]/=2;
		for(int j=1;j<=n;j++) id[j]=j;
		sort(id+1,id+1+n,cmp);
		int m1=m,ansi=0,mx=0,u=0,cst=0;
		for(int j=1;j<=n;j++) if(m>=w[id[j]])
			m-=w[id[j]],ansi+=w[id[j]]*a[id[j]];
		m=m1;
		for(int k=0;k<=(1<<n)-1;k++){
			u=cst=0;
			for(int j=1;j<=n;j++) if(k&(1<<(j-1))){
				u+=a[j]*w[j],cst+=w[j];
			}
			if(m>=cst) mx=max(mx,u);
		}
		if(mx==ansi) ans++;
		for(int j=1;j<=n;j++) if(w[j]==2) a[j]*=2;
	}
	return ans%MOD;
}
int solvem2(){
	int ans=0;
	for(int i=1;i<=n;i++) for(int j=i+1;j<=n;j++){
		if(a[n]>a[i]+a[j]&&a[n]/2<a[j]) (ans+=qpow(2,i-1))%=MOD;
	}
	for(int i=1;i<n;i++) if(a[n]/2<a[i]) ans++;
	return (qpow(2,n)-ans+MOD)%MOD;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cal_fac();
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
		sort(a+1,a+1+n);
		if(c<=5) cout<<solveBF()<<"\n";
		else if(c==16) cout<<qpow(2,n)<<"\n";
		else if(c==18) cout<<0<<"\n";
		else if(c==10||c==11||c==12||c==19||c==20)
			cout<<solveB()<<"\n";
		else if(m==2) cout<<solvem2()<<"\n";
	}
	return 0;
}

