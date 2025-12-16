#include<bits/stdc++.h>
using namespace std;
const long long N = 8100;
long long n,m,x;
struct node
{
	long long nxt,to;
}edge[N];
long long ans = 0;
long long head[N],son[N],siz[N];
long long cnt = 0;
bool tag[N];
void add(long long u,long long v)
{
	edge[++cnt].to = v;
	edge[cnt].nxt = head[u];
	head[u] = cnt;
	return;
}
void dfs1(long long now,long long fa,long long fafa)
{
	bool op = 0;
	siz[now] = 1;
	for(long long i = head[now];i;i = edge[i].nxt)
	{
		long long t = edge[i].to;
		if(t == fa) continue;
		if(!op) op = 1;
		if(now == 1) dfs1(t,now,t);
		else dfs1(t,now,fafa);
		siz[now] += siz[t];
		if(siz[t] > siz[son[now]])
		{
			son[now] = t;
		}
	}
	if(!op)
	{
		if(tag[fafa])
		{
			ans--;
		}
		else
		{
			tag[fafa] = 1;
		}
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	long long T;
	cin >> T;
	while(T--)
	{
		cnt = 0;
		ans = 0;
		cin >> n >> m;
		for(long long i = 2;i <= n;i++)
		{
			cin >> x;
			add(i,x);
			add(x,i);
		}
		dfs1(1,1,0);
		for(long long i = 2;i <= n;i++)
		{
			ans += siz[i];
		}
		ans += siz[son[1]]+1;
		cout << ans << '\n';
		for(long long i = 1;i <= n;i++)
		{
			head[i] = 0;
			son[i] = 0;
			tag[i] = 0;
			siz[i] = 0;
		}
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/

