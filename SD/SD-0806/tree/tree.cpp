#include<bits/stdc++.h>
using namespace std;
const int N = 8005;
struct edge
{
	int to,nxt;
}e[N];
int n,m,T,pre[N],tot;
void add(int u,int v)
{
	e[++tot] = {v,pre[u]};
	pre[u] = tot;
}
void solve()
{
	scanf("%d %d",&n,&m);
	for(int i = 1;i <= n;i++)
	{
		pre[i] = 0;
	}
	tot = 0;
	for(int i = 2;i <= n;i++)
	{
		int f;
		scanf("%d",&f);
		add(f,i);
	}
	printf("%d\n",n * 2 - 1); 
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
