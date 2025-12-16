#include<bits/stdc++.h> 
#define LL long long 
#define rep(i,X,Y) for(int i=(X);i<=(Y);i++)
#define PII pair<int,int>
#define fr first
#define sc second
using namespace std;
const int N=8e3+10;
int n,m,fa[N];
namespace sub1 {
	vector<int> g[N]; int sz[N];
	void dfs(int u) {
		sz[u]=1;
		for(auto v:g[u]) {
			dfs(v); sz[u]+=sz[v];
		}
	}
	void Main() {
		rep(i,1,n) g[i].clear();
		rep(i,2,n) g[fa[i]].emplace_back(i);
		dfs(1);
		int mx=0,cnt=0;
		for(auto v:g[1]) {
			mx=max(mx,sz[v]);
			cnt+=sz[v]+(sz[v]>1);
		}
		cout<<cnt+mx+1<<'\n';
	}
}
namespace sub2{
	const int NN=365;
	int f[NN][NN][NN];
	void dfs(int u) {
		for(auto v:g[u]) {
			dfs(v);
		}
		for(auto v:g[u]) {
			rep(j,0,n) {
				rep(k,0,n) {
					rep(p,0,n) {
						rep(q,0,n) {
							f[u][max(j,p)][k+q]|=f[v][p][q];
						}
					}
				}
			}
		}
	}
	void Main() {
		rep(i,1,n) g[i].clear();
		rep(i,2,n) g[fa[i]].emplace_back(i);
		dfs(1);
	}
}
int work() {
	cin>>n>>m;
	rep(i,2,n) cin>>fa[i];
	if(m==2) sub1::Main();
	else if(n<=360) sub2::Main();
	return 0;
}
int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	int T; cin>>T;
	while(T--) work();
	return 0;
}
