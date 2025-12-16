#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int T,n,m,p;
int a[N],ans;
vector<int> e[N];
void dfs(int u){
	for(int i=0;i<(int)e[u].size();i++)
	{
		int v=e[u][i];
		a[v]=a[u]+1,dfs(v);
	}
	return;
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--&&cin>>n>>m)
	{
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++) 
			cin>>p,e[p].push_back(i);
		a[1]=1,dfs(1),ans=0;
		for(int i=1;i<=n;i++) ans+=a[i];
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3 

9
13
*/
