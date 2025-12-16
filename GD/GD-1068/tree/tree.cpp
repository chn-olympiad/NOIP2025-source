#include<bits/stdc++.h>//8pts
using namespace std;
int t,n,m,a[8005],ans,anss;
vector<int>z[8005];
bitset<20>vis[20];
void dfs2(int x,int fa){
	vis[x][a[x]]=1;
	for(int i:z[x]){
		if(i==fa)continue;
		dfs2(i,x);
		vis[x]|=vis[i];
	}
	for(int i=0;;i++){
		if(!vis[x][i]){
			ans+=i;
			return ;
		}
	}
}
void dfs(int x){
	if(x==n+1){
		ans=0;
		dfs2(1,0);
		for(int i=1;i<=n;i++)vis[i]=0;
		anss=max(ans,anss);
		return ;
	}
	for(int i=0;i<n;i++)a[x]=i,dfs(x+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		anss=0;
		for(int i=2;i<=n;i++){
			int u;
			cin>>u;
			z[i].push_back(u);
			z[u].push_back(i);
		}
		dfs(1);
		cout<<anss<<"\n";
		for(int i=1;i<=n;i++)z[i].clear();
	}
	return 0;
}
/*
5
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
*/
