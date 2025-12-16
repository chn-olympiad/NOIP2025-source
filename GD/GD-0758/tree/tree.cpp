#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 8e3 + 10;
int T,n,m,k,num,siz[N],ans;
vector <int> a[N];

void dfs(int u,int fa)
{
	siz[u] = 1;
	for(int i = 0; i < a[u].size(); i++){
		int v = a[u][i];
		if(v == fa) continue;
		dfs(v,u);
		siz[u] += siz[v];
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i = 2,x; i <= n; i++){
			scanf("%d",&x);
			a[x].push_back(i);
			a[i].push_back(x);
		}
		dfs(1,0);
		for(int i = 1; i <= n; i++) ans += siz[i] - 1;
		printf("%d\n",ans);
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
