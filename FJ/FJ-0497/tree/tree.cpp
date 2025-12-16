#include<bits/stdc++.h>
#define int long long
#define dl double
#define INF 1e16
using namespace std;
const int N=8010;
int p[N],sze[N],ans;
struct node{
	int nxt,v;
}e[N];
int head[N],num;
void add(int u,int v){
	e[++num].nxt=head[u];
	e[num].v=v;
	head[u]=num;
}
void dfs(int x){
	sze[x]=1;
	int maxi=0;
	for(int i=head[x];i;i=e[i].nxt){
		int v=e[i].v;
		dfs(v);
		sze[x]+=sze[v];
		if(sze[v]>sze[maxi]){
			maxi=v;
		}
	}
	ans+=sze[maxi]+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%lld",&T);
	while(T--){
		int n,m;
		scanf("%lld%lld",&n,&m);
		num=0;
		for(int i=1;i<=n;i++){
			head[i]=0;
		}
		for(int i=2;i<=n;i++){
			scanf("%lld",&p[i]);
			add(p[i],i);
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
