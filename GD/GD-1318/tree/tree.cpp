#include<bits/stdc++.h>
using namespace std;
const int N=15;
int t,n,m,x,a[N],ans;
vector<int>E[N];
int cnt[N][N];
int dfs1(int u,int fa){
	int res=0;
	cnt[u][a[u]]=1;
	for(int v:E[u]){
		if(v==fa)continue;
		res+=dfs1(v,u);
		for(int i=0;i<n;i++)
			cnt[u][i]|=cnt[v][i];
	}
	int ppp=0;
	while(cnt[u][ppp])ppp++;
	res+=ppp;
	return res;
}
void dfs(int dep){
	if(dep>n){
		memset(cnt,0,sizeof(cnt));
		ans=max(ans,dfs1(1,0));
		return; 
	}
	for(int i=0;i<=n;i++)
	{
		a[dep]=i;
		dfs(dep+1);
		a[dep]=0;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			E[i].clear();
		for(int i=2;i<=n;i++)
		{
			cin>>x;
			E[x].push_back(i);
			E[i].push_back(x);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
