#include <cstdio>
#include <vector>
#include <cstring>
#include <queue>
using namespace std;

const int MAXN = 8e3+5;
int n,m;
int f[MAXN];
long long ans;

struct node
{
	int w;
	vector<int> v;
	int cnt;
}a[MAXN];

inline void geth()
{
	queue<int> q;
	q.push(1);
	while(!q.empty())
	{
		int u = q.front();
		q.pop();
		for(int i=0;i<(int)a[u].v.size();++i)
			q.push(a[u].v[i]);
		if(!a[u].v.size())
			a[f[u]].cnt++;
	}
}

inline void getw()
{
	queue<int> q;
	q.push(1);
	while(!q.empty())
	{
		int u = q.front();
		q.pop();
		if(!a[u].v.size())continue;
		for(int i=0;i<(int)a[u].v.size();++i)
			q.push(a[u].v[i]);
		if(a[u].cnt==(int)a[u].v.size())
		{
			a[u].w = a[u].v.size();
			for(int i=0;i<(int)a[u].v.size();++i)
				a[a[u].v[i]].w = i;
		}
		a[f[u]].w = max(a[f[u]].w,a[u].w+1);
	}
	for(int i=1;i<=n;++i)
	{
		if((int)a[i].v.size()==a[i].cnt)
			q.push(i);
	}
	while(!q.empty())
	{
		int u = q.front();
		q.pop();
		if(u==1)continue;
		a[f[u]].w = max(a[f[u]].w,a[u].w+1);
		q.push(f[u]);
	}
}

inline void solve()
{
	memset(a,0,sizeof(a));
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;++i)
	{
		scanf("%d",&f[i]);
		a[f[i]].v.push_back(i);
	}
	geth();
	ans = 0;
	getw();
	for(int i=1;i<=n;++i)
	{
		if(!a[i].v.size())
			ans += (!a[i].w);
		else
			ans += a[i].w+1;
	}
	printf("%lld\n",ans);
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
		solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
