#include<bits/stdc++.h>
using namespace std;
int f[8005];
vector<int>ch[8005];
int de[8005];
vector<int>dp[805];
int ma;
int s;
int dfs(int p){
	ma=max(ma,++de[p]);
	dp[de[p]].emplace_back(p);
	int m=-1;
	for(int x:ch[p]){
		m=max(m,dfs(x));
	}
	s+=(++m);
	return m;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		if(m==1){
			printf("%d\n",n+1);
			return 0;
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&f[i]);
			ch[f[i]].emplace_back(i);
		}
		de[1]=-1;
		ma=0;
		s=0;
		dfs(1);
		printf("%d\n",s);
		if(t==0){
			break;
		}
		for(int i=1;i<=n;i++){
			ch[i].clear();
		}
		for(int i=0;i<=m;i++){
			dp[i].clear();
		}
	}
}
