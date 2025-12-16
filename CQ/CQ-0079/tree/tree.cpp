#include<bits/stdc++.h>
using namespace std;
#define int long long
#define re register
#define il inline
#define pii pair<int,int>
#define x first
#define y second
#define rd read()
#define gc getchar()
#define debug() puts("-----------")

namespace yzqwq{
	il int read(){
		int x=0,f=1;char ch=gc;
		while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=gc;}
		while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=gc;
		return x*f;
	}
	il int qmi(int a,int b,int p){
		int res=1;
		while(b){
			if(b&1) res=res*a%p;
			a=a*a%p,b>>=1;
		}
		return res;
	}
	il int gcd(int a,int b){
		if(!b) return a;
		return gcd(b,a%b);
	}
	il void exgcd(int a,int b,int &x,int &y){
		if(!b) return x=1,y=0,void(0);
		exgcd(b,a%b,y,x);
		y-=a/b*x;
		return ;
	}
	mt19937 rnd(time(0));
}
using namespace yzqwq;

bool f1;
const int N=365;
int n,m;
vector<int> e[N];
int f[N][N][N],g[N][N];
int siz[N];
bool f2;

il void dfs(int u){
	f[u][0][0]=0;
	siz[u]=1;
	for(auto v:e[u]){
		dfs(v);
		for(re int j1=0;j1<=siz[u]+1;++j1)
		for(re int k1=0;k1<=siz[u];++k1) g[j1][k1]=f[u][j1][k1],f[u][j1][k1]=-1e18;
		for(re int j1=0;j1<=siz[u]+1;++j1)
		for(re int k1=0;k1<=siz[u];++k1) if(g[j1][k1]>=0)
		for(re int j2=0;j2<=siz[v]+1;++j2)
		for(re int k2=0;k2<=siz[v];++k2){
			f[u][max(j1,j2)][k1+k2]=max(f[u][max(j1,j2)][k1+k2],g[j1][k1]+f[v][j2][k2]);
		}
		siz[u]+=siz[v];
	}
	for(re int j1=0;j1<=siz[u]+1;++j1)
	for(re int k1=0;k1<=siz[u];++k1) g[j1][k1]=f[u][j1][k1],f[u][j1][k1]=-1e18;	
	for(re int j=0;j<=siz[u]+1;++j)
	for(re int k=0;k<=siz[u];++k){
		f[u][j][k+1]=max(f[u][j][k+1],g[j][k]+j);
		if(g[j][k]>=0) for(re int w=0;w<=k;++w){
			f[u][j+w+1][k-w]=max(f[u][j+w+1][k-w],g[j][k]+(j+w+1));
		}
	}
	return ;
}

il void solve(){
	n=rd,m=rd;
	for(re int i=0;i<=n;++i)
	for(re int j=0;j<=n+1;++j)
	for(re int k=0;k<=n;++k) f[i][j][k]=-1e18;
	for(re int i=1;i<=n;++i) e[i].clear();
	for(re int i=2;i<=n;++i) e[rd].push_back(i);
	dfs(1);
	int res=0;
	for(re int j=n+1;j>=0;--j)
	for(re int k=0;k<=n;++k)res=max(res,f[1][j][k]);
	cout<<res<<"\n";
	return ;
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=rd;while(t--)
	solve();
	return 0;
}
//ÒªÓÀÔ¶ ×öÅóÓÑ

