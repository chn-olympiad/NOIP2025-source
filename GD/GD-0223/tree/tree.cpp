#include<bits/stdc++.h>
using namespace std;
const int N =1e4+10;
#define int long long 
vector<int> g[N];
int n,m,ans,sum,fa[N],a[N],vis[N];
void dfs(int u,int fath){
	fa[u]=fath;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==fath)	continue;
		dfs(v,u);
	}
}
void calc(int u,int fath){
	vis[a[u]]++;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==fath)	continue;
		calc(v,u);
	}
}
void Clear(){
	for(int i=1;i<=n;i++)	g[i].clear();
	ans=sum=0;
}
void Slove(int dis){
	if(dis==n+1){
		sum=0;
		
//		for(int i=1;i<=n;i++)	cout<<a[i]<<' ';
//		cout<<endl;
		
			
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++)	vis[j]=0;
			calc(i,fa[i]); int lst=0;
			for(int j=0;j<=n;j++)	if(vis[j]==0)	{lst=j-1; break;}
			sum+=lst+1;
		}
		
		
//		cout<<sum<<endl;
		
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<=n;i++)	a[dis]=i,Slove(dis+1),a[dis]=0;	
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m,ans=0;
		for(int i=2,x;i<=n;i++)	cin>>x,g[i].push_back(x),g[x].push_back(i);
		dfs(1,0);
		Slove(1);
		cout<<ans<<endl;
		Clear();
//		cout<<n+1<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3


ans: 9
*/
