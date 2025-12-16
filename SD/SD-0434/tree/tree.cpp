#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t;
int n,m;
int fa[N];
int son[N],col[N];
vector<int> a[N];
int depth[N];
void dfs(int rt)
{
	if(!son[rt]){
		depth[rt]=1;
		return;
	}
	for(int i=0;i<a[rt].size();i++){
		int to=a[rt][i];
		if(to==fa[rt])continue;
		dfs(to);
		depth[rt]=max(depth[rt],depth[to]+1);
	}
}
long long ans;
void solve(int rt)
{
	if(depth[rt]==2){
		col[rt]=son[rt];
		ans+=col[rt]+2;
		return;
	} 
	if(depth[rt]==1){
		col[rt]=0;
		ans++;
		return ;
	}
	int maaaxcol=0;
	for(int i=0;i<a[rt].size();i++){
		int to=a[rt][i];
		if(to==fa[rt])continue;
		solve(to);
		maaaxcol=max(maaaxcol,col[to]); 
	} 
	col[rt]=maaaxcol+1;
	ans+=col[rt]+1;
} 
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	
	cin>>t;
	while(t--){
		memset(fa,0,sizeof(fa));
		memset(depth,0,sizeof(depth));
		memset(col,0,sizeof(col));
		memset(son,0,sizeof(son));
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			a[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			son[fa[i]]++;
			a[i].push_back(fa[i]);
			a[fa[i]].push_back(i);
		}
		dfs(1);
		solve(1);
		cout<<ans<<"\n";
	}
	return 0;
}
