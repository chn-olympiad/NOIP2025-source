#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mx=1e5+8;
int siz[mx],p[mx];
vector<int>g[mx];
int n,m;
void dfs(int x,int fa){
	for(int i:g[x]){
		if(i==fa)continue;
		dfs(i,x);
		siz[x]+=siz[i];
	}
}
void init(int n){
	for(int i=1;i<=n;i++){
		g[i].clear();
		siz[i]=1;
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	init(n);
	for(int i=2;i<=n;i++){
		int fa;
		scanf("%d",&fa);
		g[fa].push_back(i);
	}
	dfs(1,0);
	int ans=0;
	for(int i=1;i<=n;i++){
		if(siz[i]!=1)ans+=siz[i]; 
	}
	printf("%d\n",ans);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=1;
	scanf("%d",&t);
	while(t--){
		solve();
	}
}

