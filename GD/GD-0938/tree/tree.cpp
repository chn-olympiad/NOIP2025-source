#include <bits/stdc++.h>
using namespace std;
const int N=8e3+5;
vector<int> g[N];
int a[N];
int vis[N],t,n,m;
int p[N];
void dfs(int u){
	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1,p;i<=n;i++){
			scanf("%d",&p);
			g[p].push_back(i);
		}
	}
	return 0;
}

