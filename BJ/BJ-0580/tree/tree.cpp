#include<bits/stdc++.h>
using namespace std;
const int N=10;
int n,m,ans,tmp,t;
vector<int>mp[N];
int num[N],vis[N][N];
void check(int x){
	for(auto v:mp[x]){
		check(v);
		for(int i=0;i<=n;i++)vis[x][i]+=vis[v][i];
	}
	vis[x][num[x]]++;
	for(int i=0;i<=n;i++)if(!vis[x][i]){
		tmp+=i;
		break;
	}
}
void dfs(int x){
	if(x>n){
		tmp=0;
		
		memset(vis,0,sizeof(vis));
		check(1);
		ans=max(tmp,ans);
		return ;
	}
	for(int i=0;i<=n;i++){
		num[x]=i;
		dfs(x+1);
		num[x]=0;
	}
}
int main(){
freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&t);
	while(t--){
	scanf("%d%d",&n,&m);
	if(m==1){
		printf("%d",n+1);
	}
	else{
		for(int i=1;i<=n;i++)mp[i].clear();
		for(int i=2;i<=n;i++){
			int x,y;
			scanf("%d",&x);
			mp[x].push_back(i);
		}
		dfs(1);
		printf("%d",ans);
	}
	}
	return 0;
}