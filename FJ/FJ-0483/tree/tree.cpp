#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005;
int T,n,m,x,ans,dep[N],maxdep[N];
vector<int>V[N];
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	maxdep[u]=dep[u];
	for(auto v:V[u])
		if(v!=fa){
			dfs(v,u);
			maxdep[u]=max(maxdep[u],maxdep[v]);
		}
	ans+=maxdep[u]-dep[u]+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>T;
	while(T--){
		ans=0;
		for(int i=1;i<=n;i++)V[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>x;
			V[x].push_back(i);
		}
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}
