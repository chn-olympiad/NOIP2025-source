#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int t,n,m,p[N],cl[N],ans,flag[N][N];
vector<int>G[N]; 
int cal(int u) {
	int r=G[u].size(),res=0;
	flag[u][cl[u]]=1;
	for(int i=0;i<r;i++) {
		int v=G[u][i];
		res+=cal(v);
		for(int j=0;j<n;j++) flag[u][j]|=flag[v][j];
	} 
	for(int i=0;i<=n;i++)
		if(!flag[u][i]) return res+i;
}
void dfs(int u) {
	if(u>n) {
		for(int i=1;i<=n;i++)
			for(int j=0;j<n;j++) flag[i][j]=0;
		ans=max(ans,cal(1));
		return;
	}
	for(int i=0;i<n;i++) {
		cl[u]=i;
		dfs(u+1);
	}
} 
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--) {
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) 
			while(!G[i].empty()) G[i].pop_back();
		for(int i=2;i<=n;i++) {
			scanf("%d",&p[i]);
			G[p[i]].push_back(i);
		}
		ans=0;
		for(int i=1;i<=n;i++) cl[i]=0;
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
} 
