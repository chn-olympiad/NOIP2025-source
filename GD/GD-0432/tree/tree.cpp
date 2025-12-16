#include <iostream>
#include<cstring>
#include<vector>
using namespace std;
const int MAXN=1024;
vector<int> e[MAXN];
int a[MAXN];
bool vis[MAXN][MAXN];
int t,n,m,ans;
void dfs2(int u){
	for(int v:e[u])
	{
		dfs2(v);
		for(int i=1;i<=n;i++)
			vis[u][i]|=vis[v][i];
	}
	vis[u][a[u]]=true;
}
void dfs(int x){
	if(x>n){
		memset(vis,0,sizeof(vis));
		dfs2(1);
		for(int i=0;i<=n;i++)
			if(!vis[1][i]){
				ans=max(ans,i);
				break;
			}
		return;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
signed main(){
	FILE* fp;
	fp=freopen("tree.in","r",stdin);
	fp=freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t>>n>>m;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			e[i].clear();
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			e[fa].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans;
	}
	return 0;
}
