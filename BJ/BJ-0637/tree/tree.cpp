#include<bits/stdc++.h>
using namespace std;
#define dbg(x) cerr<<#x":"<<(x)<<' '
#define dbe(x) cerr<<#x":"<<(x)<<endl
#define eb emplace_back
#define ep emplace
#define endl '\n'
using ll=long long;
using vi=vector<int>;
using vl=vector<ll>;
using tp=tuple<int,int>;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	cin>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		vi p(n+1);
		vector<vi>bian(n+1);
		for(int i=2;i<=n;i++){
			cin>>p[i];
			bian[p[i]].eb(i);
		}
		vi dep(n+1),sz(n+1,1);
		auto dfs=[&](int u,auto&&dfs)->void {
			for(auto v:bian[u]){
				dep[v]=dep[u]+1;
				dfs(v,dfs);
				sz[u]+=sz[v];
			}
			sort(bian[u].begin(),bian[u].end(),[&](int x,int y){
				return sz[x]>sz[y];
			});
		};
		dfs(1,dfs);
		if(m==2&&0){
			ll ans=0;
			for(int i=1;i<=n;i++){
				if(dep[i]==2)continue;
				if(dep[i]==1)ans+=sz[i]+(sz[i]>=2);
				else if(dep[i]==0&&!bian[i].empty())ans+=sz[bian[i][0]]+1;
				//dbg(i),dbg(dep[i]),dbg(sz[i]),dbe(ans);
			}
			cout<<ans<<endl;
			continue;
		}
		vl a(n+1),dp(n+1);//yi i wei gen,de ans
		auto dfs2=[&](int u,auto&&dfs2)->void {
			ll x=0;
			for(int i=0;i<bian[u].size();i++){
				int v=bian[u][i];
				dfs2(v,dfs2);
				if(i==0||dep[u]==0)dp[u]+=dp[v],a[u]=max(a[u],a[v]+1);
				else x+=sz[v];
			}
			a[u]+=x;
			dp[u]+=a[u]+1;
		};
		dfs2(1,dfs2);
		cout<<dp[1]<<endl;
	}
	return 0;
}