#include<bits/stdc++.h>
using namespace std;
const int N=8005;
struct tree{
	int nex,head,to;
	int fa,dep,son=1,f=0;
}e[N];
int rtr,tot;
long long ans;
void add(int x,int y){
	tot++;
	e[tot].to=y;
	e[tot].nex=e[x].head;
	e[x].head=tot;
}
void dfs(int rot,int deep){
	e[rot].dep=deep;
	for(int i=e[rot].head;i;i=e[i].nex){
		int v=e[i].to;
		dfs(v,deep+1);
		e[rot].son+=e[v].son;
	}
}
void dfs2(int u){
	int mx=0;
	int mid=-1;
	for(int i=e[u].head;i;i=e[i].nex){
		int v=e[i].to;
		if((e[v].f==1)&&e[v].son>mx){
			mx=e[v].son;
			mid=v;
		}
	}
	if(mid==-1)return;
	rtr=mid;
	dfs2(mid);
}
int cnt;
void dfs3(int u){
	for(int i=e[e[u].fa].head;i;i=e[i].nex){
		int v=e[i].to;
		if(u!=v){
			cnt+=e[v].son;
		}
	}
	cnt++;
	ans+=cnt+1;
	dfs3(e[u].fa);
}
int T,n,m;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<n;i++){
			scanf("%d",&e[i].fa);
			add(e[i].fa,i);
		}
		if(m==1){
			printf("%d",n+1);
			continue;
		}
		dfs(1,0);
		int md=0,cnt=0;
		for(int i=1;i<=n;i++){
			if(md<e[i].dep){
				md=e[i].dep;
			}
		}
		int st[N];
		for(int i=1;i<=n;i++){
			if(e[i].dep==md){
				cnt++;
				st[cnt]=i;
				int x=i;
				while(x!=1){
					e[x].f=1;
					x=e[x].fa;
				}
			}
		}
		dfs2(1);
		ans=1;
		dfs3(rtr);
		printf("%lld",ans);
	}
}