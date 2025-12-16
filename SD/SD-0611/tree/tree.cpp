#include <iostream>
#include <cstdio>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;
const int N=8000+7;

int n,m,chid[N],fa[N],mxd,k;
ll ans;
vector<int> e[N];

int dfs(int u,int dep) {
	chid[u]=0;
	for(auto v:e[u]) {
		chid[u]+=dfs(v,dep+1);
	}
	if(dep>mxd)
		mxd=dep,k=u;
	return chid[u]+1;
}

void sol() {
	ans=0;mxd=0;
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++)
		e[i].clear();
	for(int i=2;i<=n;i++)
		scanf("%d",&fa[i]),e[fa[i]].push_back(i);
	int h=dfs(1,0);
	while(k) {
		ans+=chid[k]+1;
		k=fa[k];
	}
	printf("%lld\n",ans);
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--) {
		sol();
	}
	return 0;
}

