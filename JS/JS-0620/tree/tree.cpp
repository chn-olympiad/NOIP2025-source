#include<bits/stdc++.h>
using namespace std;
int ans[8009],res,T,n,m,x,Tree[8009];
vector<int> v[8009];
void dfs(int x){
	int mx=-1,pos=-1;
	for(auto i:v[x])dfs(i),mx=max(mx,ans[i]);
	if(mx>=0)for(auto i:v[x])if(ans[i]==mx)pos=i;
	for(auto i:v[x])if(i!=pos&&ans[i]==0)ans[i]=++mx;
	ans[x]=mx+1;
}
void get_ans(int x){
	int ok=0;if(ans[x]==0)ok=1;
	for(auto i:v[x]){
		get_ans(i);
		if(ans[i]==ans[x]-1)ok=1;
	}
	res+=ok*(ans[x]+1);
}
main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d %d",&n,&m);res=0;
		for(int i=1;i<=n;i++)v[i].clear(),ans[i]=-1;
		for(int i=2;i<=n;i++)scanf("%d",&x),v[x].push_back(i);
		dfs(1),get_ans(1);
		printf("%d\n",res);
	}
}