#include <bits/stdc++.h>
using namespace std;
int p[8010],dep[8010],ans,n,m;
vector<int> v[8010];
void dfs(int x){
	for(int i = 0; i < v[x].size(); i++){
		int y = v[x][i];
		dep[y] = dep[x] + 1;
		ans += m - dep[i];
		dfs(y);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		ans = 0;
		scanf("%d%d",&n,&m);
		for(int i = 2; i <= n; i++){
			scanf("%d",&p[i]);
			v[p[i]].push_back(i);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}