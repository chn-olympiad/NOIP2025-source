//tree
#include<bits/stdc++.h>
using namespace std;
int n,m,f,ans;
vector<int> p[8010];
int dfs(int k){
	int r=0;
	for(auto x:p[k]) r=max(r,dfs(x));
	r+=1;
	ans+=r;
	return r;
}
void slv(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) p[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%d",&f);
		p[f].push_back(i);
	}
	dfs(1);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--) slv();
	return 0;
} 
