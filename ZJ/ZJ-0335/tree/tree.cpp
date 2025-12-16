#include<bits/stdc++.h>
using namespace std;
void out(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else out(x/10),putchar(x%10+'0');
}
int T;
const int N=8010;
int n,m;
int ans;
vector<int>e[N];
struct node{
	int id,fa,dep,w;
}a[N];
void dfs_dep(int x){
	if(x==1) a[x].dep=0;
	else a[x].dep=a[a[x].fa].dep+1;
	for(int y:e[x])
		dfs_dep(y);
}
void dfs_dson(int x){
	for(int y:e[x]){
		dfs_dson(y);
		a[x].dep=max(a[x].dep,a[y].dep);
	}
}
bool cmp1(node x,node y){
	return x.dep<y.dep;
}
bool cmp2(node x,node y){
	return x.id<y.id;
}

int cnt,head[N],tail[N];
struct edge{
	int nxt,lst,to;
}ed[N];
void add(int u,int v){
	if(!tail[u]){
		tail[u]=++cnt;
		head[u]=cnt;
		ed[cnt].nxt=0;
		ed[cnt].to=v;
	}
	else{
		ed[++cnt].nxt=head[u];
		ed[head[u]].lst=cnt;
		ed[cnt].to=v;
		head[u]=cnt;
	}
}
void dfs_value(int x){
	for(int i=head[x];i;i=ed[i].nxt){
		a[ed[i].to].w=a[ed[ed[i].lst].to].w+1;
		dfs_value(ed[i].to);
	}
	a[x].w=max(a[x].w,a[ed[tail[x]].to].w+1);
}
void init(){
	ans=0;
	cnt=0;
	for(int i=1;i<=n;i++){
		e[i].clear();
		head[i]=0;
		tail[i]=0;
		ed[i].lst=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	a[0].w=-1;
	for(int i=1;i<=8000;i++)
		a[i].id=i;
	while(T--){
		init();
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&a[i].fa);
			e[a[i].fa].push_back(i);
		}
		dfs_dep(1);
		dfs_dson(1);
		for(int i=1;i<=n;i++)
			e[i].clear();
		sort(a+1,a+1+n,cmp1);
		for(int i=1;i<=n;i++)
			e[a[i].fa].push_back(a[i].id);
		sort(a+1,a+1+n,cmp2);
		for(int i=1;i<=n;i++)
			for(int j:e[i])
				add(i,j);
		dfs_value(1);
		for(int i=1;i<=n;i++){
			if(tail[i]){
				if(a[i].w==a[ed[tail[i]].to].w+1)
					ans+=a[i].w+1;
				else ans+=a[ed[tail[i]].to].w+1;
			}
			else if(!a[i].w) ans++;
		}
		out(ans);
		cout<<endl;
	}
	return 0;
}
