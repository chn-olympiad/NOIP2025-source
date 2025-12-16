#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e4+5;
map<int,int>mp; 
int n,m,ans,fa[N],num[N],dep[N];
vector<int>e[N];
void dfs1(int u){for(auto v:e[u]) dep[v]=dep[u]+1,dfs1(v);}
void update(int u,int mx){
	if(u==0) return ;
	if(num[u]==mx) num[u]++;
	update(fa[u],mx);
}
void dfs(int u){
	for(auto v:e[u]) dfs(v);
	int mx=num[u],uu=u;
	mp[num[u]]++;
	while(fa[uu]){
		mp[num[fa[uu]]]++;
		uu=fa[uu];
		if(mp[mx]<mp[num[uu]]) mx=num[uu];
	}
	mp.clear();
	update(u,mx);
}
int query(int u){
	int sum=num[u];
	for(auto v:e[u]) sum+=query(v);
	return sum;
}
bool cmp(int a,int b){
	return dep[a]>dep[b];
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	fa[1]=0;
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);num[1]=0;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2,p;i<=n;i++) {
			num[i]=0;
			scanf("%lld",fa+i);
			e[fa[i]].push_back(i);
		}dep[1]=0;dfs1(1);
		for(int i=1;i<=n;i++) sort(e[i].begin(),e[i].end(),cmp);
		dfs(1);
		printf("%lld\n",query(1));
	}
	return 0;
}
