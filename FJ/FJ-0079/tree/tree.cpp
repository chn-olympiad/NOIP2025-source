#include<bits/stdc++.h>
using namespace std;
#define N 100010
#define int long long
vector<int>v[N],g[N];
int n,m,f[N],a[N],s,ans,b[N];
void dfs(int x){
	int i,j;
	int b[30];
	for(i=0;i<=20;i++)b[i]=0;
	for(i=0;i<v[x].size();i++){
		int y=v[x][i];
		dfs(y);
		for(j=0;j<g[y].size();j++)g[x].push_back(g[y][j]);
	}
//	cout<<x<<"sb\n";
	for(i=0;i<g[x].size();i++)b[g[x][i]]=1;
	for(i=0;i<=m;i++)if(!b[i]){s+=i;break;}
}
void bf(int x){
	if(x==n+1){
		s=0;
		for(int i=1;i<=n;i++)g[i].clear(),g[i].push_back(a[i]);
		dfs(1);
		ans=max(ans,s);
		return ;
	}
	for(int i=0;i<=m;i++){
		a[x]=i;
		bf(x+1);
		a[x]=0;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	int i,t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		m=n;
		for(i=1;i<=n;i++)v[i].clear();
		for(i=2;i<=n;i++)cin>>f[i],v[f[i]].push_back(i);
		if(m==1){
			cout<<n<<"\n";
		}else{
			ans=0;
			bf(1);
			cout<<ans<<"\n";
		}
	}
	return 0;
}/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
