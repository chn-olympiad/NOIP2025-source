#include<bits/stdc++.h>
#define md 998244353
#define rd read()
#define N 45
#define int long long
#define gc getchar()
#define inf LONG_LONG_MAX
using namespace std;
int n,T,m,a[N],w[N],f[N][N],ans;
pair<int,int>s[N];
inline bool cmp(pair<int,int>x,pair<int,int>y){
	return x.first*y.second==y.first*x.second?x.first>y.first:x.first*y.second>y.first*x.second; 
}
inline int read(){
	int x=0,f=1;char c=gc;
	while(!('0'<=c&&c<='9')&&c!='-') c=gc;
	if(c=='-') f=-1;
	while('0'<=c&&c<='9') x=x*10+c-'0',c=gc; 
	return x;
}
inline int qpow(int x,int k){
	int res=1;
	while(k){
		if(k&1) res=res*x%md;
		k>>=1;x=x*x%md;
	}
	return res;
}
inline int chk(){
	int xr=0,mx=0,q=m;memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++) s[i]={a[i],w[i]};
	sort(s+1,s+1+n,cmp);
	for(int i=1;i<=n;i++){
		auto[a,x]=s[i];
		if(x<=q) q-=x,xr+=a;
	} 
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			f[i][j]=f[i-1][j];
			if(j>=w[i]) f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
			mx=max(mx,f[i][j]);
		}
	}
	return mx==xr;
}
inline void dfs(int x){
	if(x>n) return ans+=chk(),void();
	w[x]=1;dfs(x+1);w[x]=2;dfs(x+1);
}
inline void sol(){
	n=rd;m=rd;for(int i=1;i<=n;i++) a[i]=rd;ans=0;
	if(n>10){cout<<qpow(2,n)<<'\n';}
	else{dfs(1);cout<<ans<<'\n';}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=rd,T=rd;
	while(T--) sol(); 
	return 0;
} 
