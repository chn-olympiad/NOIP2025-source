#include<bits/stdc++.h>
using namespace std;
const int MAXN=8e3+5;
struct node{
	int v=0,w=0;
};
int t;
int n,m;
vector<int> v[MAXN];
int a[MAXN];
void init(){
	for(int i=1;i<=n;i++){
		v[i].clear();
	}
}
node dfs(int d,int fa){
	int ans=0,res=(1<<a[d]);
	for(int i=0;i<v[d].size();i++){
		int tmp=v[d][i];
		if(tmp==fa){
			continue;
		}
		node tmp2=dfs(tmp,d);
		ans+=tmp2.v;
		res|=tmp2.w;
	}
	for(int i=0;i<=n;i++){
		if(!((res>>i)&1)){
			return {ans+i,res};
		}
	}
}
int solve(int d){
	if(d>n){
		return dfs(1,0).v;
	}
	int ans=0;
	for(int i=0;i<n;i++){
		a[d]=i;
		ans=max(ans,solve(d+1));
	}
	//printf("%d\n",ans);
	return ans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		init();
		for(int i=2;i<=n;i++){
			int x;
			scanf("%d",&x);
			v[x].push_back(i);
		}
		printf("%d\n",solve(1));
	}
}
