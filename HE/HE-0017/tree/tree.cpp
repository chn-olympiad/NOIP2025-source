#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
typedef unsigned long long ull;
int T,n,m;
namespace sub1{
	constexpr int N=20;
	int ans,res;
	vector<int> e[N];
	ull a[N],b[N];
	void chk(int u){
		a[u]=b[u];
		for(int v:e[u]){
			chk(v);
			a[u]&=a[v];
		}
		ans+=__builtin_ctzll(a[u]);
	}
	void dfs(int x){
		if(x==n+1){
			ans=0;
			chk(1);
			res=max(res,ans);
			return;
		}
		for(int i=0;i<n;i++){
			b[x]&=~(1ULL<<i);
			dfs(x+1);
			b[x]|=1ULL<<i;
		}
	}
	void solve(){
		for(int i=1;i<=n;i++) e[i].clear();
		cin>>n>>m;
		for(int i=2,p;i<=n;i++){
			cin>>p;
			e[p].push_back(i);
		}
		res=0;
		for(int i=1;i<=n;i++) b[i]=~0ULL;
		dfs(1);
		cout<<res<<'\n';
	}
}
namespace sub2{
	typedef long long ll;
	constexpr int N=370;
	vector<int> e[N];
	ll f[N][N],g[N];
	int siz[N];
	void dfs(int u){
		f[u][0]=1;
		f[u][1]=0;
		for(int v:e[u]){
			dfs(v);
			memset(g,-0x3f,sizeof(g));
			for(int i=0;i<=n;i++)
				for(int j=0;i+j<=n;j++)
					g[i+j]=max(f[u][i+j],f[u][i]+f[v][j]);
			for(int i=0;i<=n;i++) f[u][i]=g[i]+1;
			for(int i=0;i<=n;i++)
				for(int j=0;i+j<=n;j++)
					g[i]=max(f[u][i],f[u][i+j]+j);
			for(int i=0;i<=n;i++) f[u][i]=g[i];
		}
	}
	ll ans;
	void solve(){
		for(int i=1;i<=n;i++) e[i].clear();
		cin>>n>>m;
		for(int i=2,p;i<=n;i++){
			cin>>p;
			e[p].push_back(i);
		}
		memset(f,-0x3f,sizeof(f));
		dfs(1);
		cout<<f[1][0]<<'\n';
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--) sub1::solve();
	return 0;
}
