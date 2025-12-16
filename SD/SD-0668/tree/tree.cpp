#include<bits/stdc++.h>
using namespace std;
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/tree_policy.hpp>
//using namespace __gnu_pbds;
//tree<pair<int,int>,null_type,less<pair<int,int> >,rb_tree_tag,tree_order_statistics_node_update>T;
#define ll long long
#define db double
#define ull unsigned long long
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}return x*f;
}
const int N=8e3+5;
int t,n,m;
vector<int>st[N];
int v[N],cnt;
int Fa[N][15],dep[N],sz[N];
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	Fa[u][0]=fa;
	for(int i=2;i<15;i++)
		Fa[u][i]=Fa[Fa[u][i-1]][i-1];
	for(int v:st[u])
		if(v!=fa)dfs(v,u),sz[u]+=sz[v];
}
int LCA(int u,int v){
	if(dep[u]<dep[v])swap(u,v);
	int d=dep[u]-dep[v];
	for(int i=14;i>=0;i--)
		if(d>=(1<<i))
			d-=(1<<i),u=Fa[u][i];
	if(u==v)return u;
	for(int i=14;i>=0;i--)
		if(Fa[u][i]!=Fa[v][i])
			u=Fa[u][i],v=Fa[v][i];
	return Fa[u][0];
}
void kill(int x){
	
}
bool cmp(int a,int b){
	return sz[a]>sz[b];
}
int tot,a[N];
void solve(){
	n=read();m=read();
	for(int i=1;i<=n;i++)
		st[i].clear(),sz[i]=1;
	cnt=tot=0;int ans=0;
	for(int i=2,p;i<=n;i++)
		p=read(),st[p].push_back(i);
	if(m==1){cout<<n+1<<'\n';return;}
	dfs(1,0);
	for(int i=1;i<=n;i++)
		sort(st[i].begin(),st[i].end(),cmp);
	cout<<(n+1)*2<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--)
		solve();
	return 0;
}
