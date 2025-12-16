#include<bits/stdc++.h>
#define _for(i,a,b) for(int i=a;i<=b;i++)
#define _rof(i,a,b) for(int i=a;i>=b;i--)
#define ft first
#define sd second
#define int ll
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
int T;
int n,m;
vector<int> edge[8005];
int sz[8005];
int ans;
inline void dfs(int x){
	sz[x]=1;
	for(int y:edge[x]){
		dfs(y);
		sz[x]+=sz[y];
	}
}
inline void dfs2(int x,int sum){
	sum+=sz[x];
	ans=max(ans,sum);
	for(int y:edge[x]){
		dfs2(y,sum);
	}
}
inline void solve(){
	cin>>n>>m;
	_for(i,1,n) edge[i].clear();
	_for(i,2,n){
		int x;
		cin>>x;
		edge[x].push_back(i);
	}
	ans=0;
	dfs(1);
	dfs2(1,0);
	cout<<ans<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--) solve();
	return 0;
}
//
