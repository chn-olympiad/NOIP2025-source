#include<bits/stdc++.h>
using namespace std;
const int maxn = 8000 + 10;
int n,m,t,ans = 0;
int p[maxn],c[maxn];
vector<int> tree[maxn];
bool vis[maxn][maxn];

int dfs2(int i){
	int res = 0;
	vis[c[i]] = true;
	for(int j = 0;j < tree[i].size();j ++){
		res += dfs2(tree[i][j]);
	}
	for(int j = 0;j < n;j ++){
		if(!vis[j]){
			res += j;
			return res;
		}
	}
	return n + 1;
}

void dfs(int i){
	if(i == n + 1){
		memset(vis,false,sizeof(vis));
		for(int j = 1;j <= n;j ++){
			int tmp = j;
			while(tmp > 0){
				vis[tmp][c[j]] = true;
				tmp = p[tmp];
			}
		}
		ans = max(ans,dfs2(1));
		return;
	}
	for(int j = 0;j < n;j ++){
		c[i] = j;
		dfs(i + 1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t --){
		ans = 0;
		for(int i = 1;i <= n;i ++){
			tree[i].clear();
		}
		scanf("%d %d",&n,&m);
		for(int i = 2;i <= n;i ++){
			scanf("%d",&p[i]);
			tree[p[i]].push_back(i);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
