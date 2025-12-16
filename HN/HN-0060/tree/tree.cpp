#include<bits/stdc++.h>
using namespace std;
int T,n,m,val[8005],dfn[8005],id[8005],cnt,ans,ANS;
vector<int> t[8005];
bool vis[15];
void dfs2(int x,int fa){
	dfn[x]=++cnt;
	id[cnt]=x;
	for(int v:t[x]){
		if(v!=fa){
			dfs2(v,x);
		}
	}
	memset(vis,0,sizeof(vis));
	for(int i=dfn[x];i<=cnt;i++)
		vis[val[id[i]]]=true;
	for(int i=0;i<=n;i++)
		if(!vis[i]){
			ans+=i;
			break;
		}
}
void dfs(int x){
	if(x==n+1){
		ans=0;
		cnt=0;
		dfs2(1,0);
		ANS=max(ANS,ans);
		return;
	}
	for(int i=0;i<n;i++)
		val[x]=i,dfs(x+1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(),cout.tie();
	cin>>T;
	while(T--){
		ANS=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			t[i].clear();
		for(int x,i=2;i<=n;i++)
			cin>>x,t[i].push_back(x),t[x].push_back(i);
		dfs(1);
		cout<<ANS<<endl;
	}
	return 0;
}
//8pts