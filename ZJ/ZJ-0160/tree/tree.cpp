#include<bits/stdc++.h>
using namespace std;
const int N=15;
int n,m,T,a[N],ans,sum;
bitset<N>vis[N];
vector<int>e[N];
void getans(int x) {
	for(int v:e[x]) {
		getans(v);
		vis[x]=vis[x]|vis[v];
	}
	vis[x][a[x]]=1;
	for(int j=0; j<=n; j++) {
		if(!vis[x][j]) {
			sum+=j;
			break;
		}
	}
}
void dfs(int x) {
	if(x==n+1) {
		sum=0;

		for(int i=1; i<=n; i++)vis[i].reset();
		getans(1);
		
		ans=max(ans,sum);
		return ;
	}
	for(int i=0; i<n; i++) {
		a[x]=i;
		dfs(x+1);
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&T);
	while(T--) {
		scanf("%d%d",&n,&m);
		for(int i=1; i<=n; i++)e[i].clear();
		for(int i=2,x; i<=n; i++) {
			scanf("%d",&x);
			e[x].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
