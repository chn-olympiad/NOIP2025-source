#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,int>
#define mp make_pair
#define pb push_back
#define ll long long
#define ull unsigned ll
const int N=8010;
vector<int>e[N];
int n,m;
int va[N];
int ans;
bitset<100>t[N];
int val(bitset<100> x){
	int mi=0;
	while(x[mi])mi++;
	return mi;
}
int tem;
void dfs(int u,int fa){
	t[u][va[u]]=1;
	for(int v:e[u])if(v!=fa){
		dfs(v,u);
		t[u]|=t[v];
	}
	tem+=val(t[u]);
}
void js(){
	tem=0;
	dfs(1,0);
	for(int i=1;i<=n;i++){
		for(int j=0;j<n;j++){
			t[i][j]=0;
		}
	}
	ans=max(ans,tem);
}
void dfs1(int si){
	if(si==n+1)return js();
	for(int i=0;i<n;i++){
		va[si]=i;
		dfs1(si+1);
	}
}
void doit(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2;i<=n;i++){
		int u;scanf("%d",&u);
		e[u].pb(i);
	}
	ans=0;
	dfs1(1);
	printf("%d\n",ans);
}
int main(){
	//~ freopen("tree.in","r",stdin);
	//~ freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--)doit();
	return 0;
}
