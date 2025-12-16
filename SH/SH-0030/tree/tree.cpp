#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],dep[8005],maxx,flag[8005],ans[8005],vis[8005];
vector<int> g[8005];
void dfs(int u){
	int z=g[u].size();
	if(z==0){
		flag[p[u]]++;
		vis[u]=1;
		return;
	}
	for(int i=0;i<z;i++){
		int j=g[u][i];
		dep[j]=dep[u]+1;
		dfs(j);
	}
}
int dfs2(int u){
	int z=g[u].size();
	int cnt=0;
	for(int i=0;i<z;i++){
		int j=g[u][i];
		if(vis[j]) continue;
		cnt=max(cnt,dfs2(j));
		ans[u]+=ans[j];
	}
	cnt++;
	cnt+=flag[u];
	ans[u]+=(cnt);
	if(flag[u]==z){
		ans[u]++;
	}
//	cout<<u<<" "<<cnt<<" "<<flag[u]<<" "<<z<<" "<<ans[u]<<endl;
	return cnt;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		p[1]=0;
		memset(g,0,sizeof(g));
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			g[p[i]].push_back(i);
		}
		dep[1]=0;
		maxx=0;
		memset(flag,0,sizeof(flag));
		memset(ans,0,sizeof(ans));
		memset(vis,0,sizeof(vis));
		dfs(1);
		int cnt=dfs2(1);
		printf("%d\n",ans[1]);
	}
	return 0;
}
/*
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
