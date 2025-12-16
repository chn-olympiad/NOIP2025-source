#include <bits/stdc++.h>
#define ll long long
#define rep(t,l,r) for(int t=l;t<=r;t++)
#define per(t,l,r) for(int t=r;t>=l;t--)

using namespace std;
const int N=8010;
int n,m,val[N],res[N],ans;
vector<int> g[N];

int ddfs(int u) {
	int S=(1<<val[u]);
	for(int v:g[u]) S|=ddfs(v);
	int c=0,t=S; while(t&1) c++,t>>=1;
	res[u]=c;
	return S;
}

void dfs(int u) {
	if(u==n+1) {
		ddfs(1); int c=0,cur_ans=0;
		rep(i,1,n) cur_ans+=res[i];
		ans=max(ans,cur_ans);
		return ;
	}
	rep(i,0,n) {val[u]=i; dfs(u+1); val[u]=0;}
	return ;
}

void solve() {
	ans=0; cin>>n>>m; rep(i,1,n) g[i].clear(),val[i]=0,res[i]=0;
	rep(i,2,n) {int p; cin>>p; g[p].push_back(i);}
	dfs(1); cout<<ans<<"\n";
	return ;
}

signed main() {
	freopen("tree.in","r",stdin); freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int tc; cin>>tc; while(tc--) solve();
	return 0;
}
