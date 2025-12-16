#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;

constexpr int N=8800;
constexpr int MOD=998244353;

int n,m;

int p[N],a[N],maxn[N];

vector<int> G[N];

namespace bao1{
	inline void dfs1(int u,int fa){
		maxn[u]=a[u];
		for(auto v:G[u]){
			if(v^fa){
				dfs1(v,u);
				if(maxn[v]+1>maxn[u]){
					maxn[u]=maxn[v]+1;
				}
			}
		}
	}
	
	inline void dfs(int u,int fa){
		int cnt=0;
		for(auto v:G[u]){
			if(v^fa){
				if(G[v].size()==1){
					a[v]=cnt;
					cnt++;
					continue;
				}
				dfs(v,u);
			}
		}
	}
	inline void mian(){
		dfs(1,0);
		dfs1(1,0);
	//	for(int i=1;i<=n;i++){
	//		cout<<maxn[i]<<' ';
	//	}
		int ans=0;
		for(int i=1;i<=n;i++){
			if(G[i].size()==1 && maxn[i]!=0){
				continue;
			}
			ans+=maxn[i]+1;
	//		cout<<i<<' '<<ans<<'\n';
		}
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++){
			G[i].clear();
			a[i]=maxn[i]=p[i]=0;
		}
	}
}

inline void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>p[i];
		G[p[i]].push_back(i);
		G[i].push_back(p[i]);
	}
	if(m==2){
		bao1::mian();
		return ; 
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(NULL),cout.tie(NULL);
	int T=1;
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}

