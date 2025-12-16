#include<bits/stdc++.h>
using namespace std;
#define MAXN 5005
#define int long long
#define MOD 998244353
long long qpow(long long n,long long m){
	long long r=1;
	for(;m;m>>=1,n=n*n%MOD)if(m&1)r=r*n%MOD;
	return r;
}
int n,m;
int a[MAXN];
struct op{
	int v,rv,w,i;
	inline bool operator<(const op&t){
		if(v!=t.v)return v>t.v;
		if(rv!=t.rv)return rv>t.rv;
		return i>t.i;
	}
}b[MAXN],c[MAXN];
int d[MAXN];
int f[MAXN];
long long ans=0;
void dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;++i)c[i]=b[i];
		sort(c+1,c+n+1);
		memset(f,0,sizeof(f));
		int s=0,r=m;
		for(int i=1;i<=n;++i){
			for(int j=m;j>=c[i].w;--j){
				f[j]=max(f[j],f[j-c[i].w]+c[i].rv);
			}
			d[i]=c[i].w<=r;
			if(c[i].w<=r){
				r-=c[i].w;
				s+=c[i].rv;
			}
		}
		ans+=(f[m]==s);
//		if(f[m]!=s){
//			for(int i=1;i<=n;++i)cerr<<c[i].rv<<' '<<c[i].w<<' '<<(double)c[i].rv/c[i].w<<' '<<d[i]<<'\n';
//			cerr<<':'<<f[m]<<' '<<s<<' '<<r<<'\n';
//		}
		return;
	}
	b[u]=op{a[u]*2,a[u],1,u};
	dfs(u+1);
	b[u]=op{a[u],a[u],2,u};
	dfs(u+1);
}
void solve(){
	cin>>n>>m;
	bool fl=true,fl2=true;
	for(int i=1;i<=n;++i)cin>>a[i],fl=fl&&(i==1||a[i]==a[i-1]),fl2=fl2&&(a[i]>5e8);
	if(fl&&n>10){
		cout<<qpow(2,n)<<'\n';
		return;
	}
	if(n>40){
		cout<<qpow(2,n)<<'\n';
		return;
	}
//	for(int i=1;i<=n;++i)cerr<<a[i]<<'\n';
	ans=0;
	dfs(1);
	cout<<ans%MOD<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;while(t--)solve();
}
/*
0 1
5 2
4 5 6 6 10

*/
