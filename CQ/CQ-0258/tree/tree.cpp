#include <bits/stdc++.h>

using namespace std;

const int N = 360 + 5;

int n;
struct Edge{
	int to;
	int next;
}graph[N << 1];
int head[N];
int e_amo;
void add_edge(int u,int v)
{
//	printf("ADD %d -> %d\n",u,v);
	e_amo++;
	graph[e_amo].to = v;
	graph[e_amo].next = head[u];
	head[u] = e_amo;
	return;
}
int val[N];
bitset<N> occur[N];
int getans(int id)
{
//	printf("F %d\n",id);
	occur[id].reset();
	occur[id][val[id]] = 1;
	int res = 0;
	for(int i = head[id];i;i = graph[i].next)
	{
		int to = graph[i].to;
		res += getans(to);
		occur[id] = occur[id] | occur[to];
	}
	int p = 0;
	while(occur[id][p])
		p++;
	return res + p;
}
int ans;
void DFS(int id)
{
	if(id > n)
	{
		int res = getans(1);
//		if(val[1] == 3 && val[2] == 2 && val[3] == 0 && val[4] == 0 && val[5] == 1)
//		{
//			printf("Set %d\n",res);
//		}
		ans = max(ans,res);
		return;
	}
	for(int i = 0;i <= n - 1;i++)
	{
		val[id] = i;
		DFS(id + 1);
	}
	return;
}
int m;
void func(void)
{
	scanf("%d%d",&n,&m);
	e_amo = ans = 0;
	for(int i = 1;i <= n;i++)
		head[i] = 0;
	for(int i = 2;i <= n;i++)
	{
		int x;
		scanf("%d",&x);
		add_edge(x,i);
	}
//	getans(1);
	DFS(1);
	printf("%d\n",ans);
	return;
}
int main(void)
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
		func();
	return 0;
}
/*
1
5 2
1 1 2 2

*/
