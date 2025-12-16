#include<bits/stdc++.h>
using namespace std;
int p[1000006],d[1000006];
vector<int> son[1000006];
int num[10000006];
int ans = 0;
int dfs(int n){
	bool f = 0;
	if(!son[n].size()) return 0;
	for(int u:son[n]){
		dfs(u);
		d[n] = max(d[n],d[u]+1);
		if(!d[u]) f = 1;
	}
	if(f) ans ++;
	if(d[n] == 1) num[n] = son[n].size();
	else{
		for(int u:son[n]){
			num[n] = max(num[n],num[u]+1);
		}
	}
	return d[n];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t; cin>>t;
	while(t--){
		ans = 0;
		int n,m; cin>>n>>m;
		for(int i = 1;i<=n;i++){
			num[i] = -1; d[i] = 0;
			son[i].clear();
		}
		for(int i = 2;i<=n;i++){
			scanf("%d",&p[i]);
			son[p[i]].push_back(i);
		}
		dfs(1);
		for(int i = 1;i<=n;i++){
			ans += num[i]+1;
		}
		printf("%d\n",ans);
	}
	return 0;
}
