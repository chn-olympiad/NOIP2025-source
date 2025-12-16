#include<bits/stdc++.h>
using namespace std;
const int MAXN = 8e3 + 7;
//我要成为东方非想天则糕手 ——Cha_(luogu:240497) 

int T;
int n,m;
int p[MAXN];
bool leaf[MAXN];
struct Edge{
	int to;
	int next;
}edge[MAXN << 2];
int head[MAXN],edge_count;
long long ans;
void init(){
	for(int i = 0;i <= n;i++){
		head[i] = -1;
		leaf[i] = true;
	}
	for(int i = 0;i <= (n << 2);i++){
		edge[i].next = -1;
	}
	edge_count = 0;
	ans = 0;
}
void addedge(int u,int v){
	edge[++edge_count].to = v;
	edge[edge_count].next = head[u];
	head[u] = edge_count;
}
int value[MAXN];
//int Size[MAXN],Dep[MAXN];
//int dfs_init(int now,int depth){
//	Size[now] = 1;
//	Dep[now] = depth;
//	for(int i = head[now];i != -1;i = edge[i].next){
//		Size[now] += dfs_init(edge[i].to,depth + 1);
//	}
//	return Size[now];
//}

void dfs(int now,int val){
//	printf("%d %d\n",now,leaf[now]);
	if(leaf[now]){value[now] = val;ans += (val == 0);return;}
	
	int count_leaf = 0;
//	printf("to:\n");
	for(int i = head[now];i != -1;i = edge[i].next){
		if(edge[i].to == p[now]) continue;
//		printf("%d,leaf:%d\n",edge[i].to,leaf[edge[i].to]);
		if(leaf[edge[i].to]) count_leaf++;
		dfs(edge[i].to,count_leaf - 1);
		value[now] = max(value[now],value[edge[i].to]);
	}
	value[now]++;
	ans += value[now] + 1;	
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		init();
		for(int i = 2;i <= n;i++){
			scanf("%d",&p[i]);
//			printf("%d->%d\n",p[i],i);
			addedge(p[i],i);
			leaf[p[i]] = false;
		}
		dfs(1,0);
		printf("%lld\n",ans);
	}
	
	return 0;
}
