#include<iostream>
#include<vector>
using namespace std;
int t;
int n,m;
vector<long long> v[500005];
long long a[500005];
bool vis[50][50];
long long cnt,ans;
void gotr(int x,int fa){
	vis[x][a[x]]=1;
	for(int i=0;i<v[x].size();i++){
		if(fa==v[x][i])continue;
		gotr(v[x][i],x);
		for(int j=0;j<n;j++)if(vis[v[x][i]][j])vis[x][j]=1;
	}
	for(int i=0;i<n;i++){
		if(!vis[x][i]){
			cnt+=i;
			break;
		}
	}
	return ;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)for(int j=0;j<n;j++)vis[i][j]=0;
		cnt=0;
		gotr(1,-1);
		ans=max(cnt,ans);
		return ;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
	return ;
}
signed main(){
//	freopen("tree1.in","r",stdin);
//	freopen("tree1.out","w",stdout);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)if(!v[i].empty())v[i].clear();
		for(int i=2;i<=n;i++){
			long long x;
			cin>>x;
			v[x].push_back(i);
			v[i].push_back(x);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
