#include <bits/stdc++.h>

using namespace std;
const int N=8e3;
int n,m,ans;
int v[N+5];
vector<int> e[N+5];
void dfs(int x,int fa){
	v[x]=-1;
	for(int i=0;i<e[x].size();i++){
		int y=e[x][i];
		if(y==fa) continue;
		dfs(y,x);
		v[x]=max(v[x],v[y]);
	}
	v[x]=v[x]+e[x].size();
	ans+=v[x]+1;
}
void solve(){
	scanf("%d %d",&n,&m);
	int p;
	for(int i=2;i<=n;i++){
		scanf("%d",&p);
		e[i].push_back(p);
		e[p].push_back(i);
	}
	dfs(1,0);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--) solve();
	
	return 0;
}