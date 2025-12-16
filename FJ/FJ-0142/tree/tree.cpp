#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int MAXN=20;

bitset<MAXN> vis[MAXN];
int a[MAXN],k;
vector<int> edge[MAXN];
int n,m;ll ans=0;

ll dfs(int u,int fa){
	ll res=0;
	vis[u][a[u]]=1;
	for(int v:edge[u]){
		if(v==fa) continue;
		res+=dfs(v,u);
		vis[u]|=vis[v];
	}
	for(int i=0;i<=n;++i)
		if(!vis[u][i]){
			res+=i;
			break;
		}
	return res;
}//

ll clac(){
	for(int i=1;i<=n;++i) vis[i].reset();
	return dfs(1,1);
}//

void adfs(int idx){
	if(idx>n){
		ans=max(ans,clac());
		return ;
	}
	for(int i=0;i<n;++i){
		a[idx]=i;
		adfs(idx+1);
	}
}//

void work(){
	ans=0;
	for(int i=1;i<=n;++i) edge[i].clear();
	scanf("%d%d",&n,&m);
	int u;
	for(int i=2;i<=n;++i){
		scanf("%d",&u);
		edge[u].push_back(i);
	}
	adfs(1);
	printf("%lld\n",ans);
}//

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--) work();
	return 0;
} 
