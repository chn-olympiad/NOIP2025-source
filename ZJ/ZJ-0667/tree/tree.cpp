#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8005;
int n,m,out[N],dis[N],vis[N];
vector<int> g[N];
void dfs(int u){
	int ans=0;
	for(int i=1;i<=n;++i) vis[i]=0;
	for(auto v:g[u]){
		if(out[v]==0){
			dis[v]=ans;
			vis[ans]=1;
			ans++;
		}
		else dfs(v);
	}
	int x=0;
	while(vis[x]==1) x++;
	dis[u]=x;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;cin>>T;
	while(T--){
		for(int i=1;i<=n;++i) dis[i]=0;
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			int x;cin>>x;
			g[x].push_back(i);
			out[x]++;
		}
		dfs(1);
		dis[1]++;
		int ans=0;
		for(int i=1;i<=n;++i){
			if(out[i]==0){
				if(dis[i]==0) ans++;
				else ans+=0;
			}
			else ans+=(dis[i]+1);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
