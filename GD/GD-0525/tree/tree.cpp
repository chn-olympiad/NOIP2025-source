#include<iostream>
#include<algorithm>
#include<cstdio>
#include<vector>
using namespace std;
const int maxn=8004;
int n,m;
long long ans;
long long dep[maxn],siz[maxn];
vector<int> son[maxn];
int big[maxn];
void dfs1(int u,int fa){
	siz[u]=1;
	dep[u]=dep[fa];
	for(int i=son[u].size()-1;i>=0;i++){
		int v=son[u][i];
		dfs1(v,u);
		siz[u]+=siz[v];
		if(siz[v]>siz[big[u]]) big[u]=v;
	}
	for(int i=son[u].size()-1;i>=0;i++){
		int v=son[u][i];
		long long sivv=son[v].size();
		ans=max(ans+(sivv+1)*sivv/2,ans+dep[v]+1);
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		ans=0;
		int u;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			while(son[i].size()) son[i].pop_back();
			big[i]=0;
			dep[i]=siz[i]=0;
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&u);
			son[u].push_back(i);
		}
		dfs1(1,0);
		printf("%lld\n",ans);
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
