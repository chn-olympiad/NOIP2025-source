#include <bits/stdc++.h>
using namespace std;
const int N=8009;
typedef long long ll;
struct edge{
	int to,nxt;
};
edge e_list[N*2];
int head[N],e_num;
void add(int u,int v){
	e_list[++e_num].nxt=head[u];
	e_list[e_num].to=v;
	head[u]=e_num;
}
ll res=0;
ll siz[N];
void dfs(int node,int fa,bool used){
	ll ch=0,maxx=-1;bool le=1,tag=0;;
	siz[node]=1;
	for (int i=head[node];i;i=e_list[i].nxt){
		int to=e_list[i].to;
		if(to==fa) continue;
		dfs(to,node,tag);
		if (siz[to]==1) tag=1;
		maxx=max(maxx,siz[to]);
		le=0;ch++;
	}
	siz[node]=ch;
	if (le){
		if (!used) res++;
	}
	else{
		res+=maxx+2;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		res=0;
		e_num=0;
		memset(head,0,sizeof head);
		int n,m;
		scanf("%d%d",&n,&m);
		for (int i=2;i<=n;i++){
			int f;
			scanf("%d",&f);
			add(i,f);
			add(f,i);
		}
		dfs(1,0,0);
		printf("%lld\n",res);
	}
	return 0;
}
