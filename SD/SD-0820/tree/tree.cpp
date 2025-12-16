#include <bits/stdc++.h>
using namespace std;
#define N 100010
#define M 200010
#define ll long long
int T,n,m;
ll ans;
int head[N],ver[M],Next[M],tot;
int out[N],vis[N];
ll mx[N];
void ADD(int x,int y)
{
	ver[++tot]=y;
	Next[tot]=head[x];
	head[x]=tot;
}
void dfs(int x,int f)
{
	vis[x]=1;
	if (out[x]==0)
	{
		mx[x]=f;
		if (f==0) ans++;
		//cout << x << ' ' << mx[x] << endl;
		return;
	}
	int cnt=0;
	for (int i=head[x];~i;i=Next[i])
	{
		int y=ver[i];
		if (vis[y]) continue;
		dfs(y,cnt);
		mx[x]=max(mx[x],mx[y]+1);
		cnt++;
	}
	//cout << x << ' ' << mx[x] << endl;
	ans+=mx[x]+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int x;
	scanf("%d",&T);
	while (T--)
	{
		memset(head,-1,sizeof(head));
		tot=-1;
		memset(mx,0,sizeof(mx));
		memset(vis,0,sizeof(vis));
		memset(out,0,sizeof(out));
		ans=0;
		scanf("%d%d",&n,&m);
		for (int i=2;i<=n;i++)
		{
			scanf("%d",&x);
			ADD(x,i);
			ADD(i,x);
			out[x]++;
		}
		dfs(1,0);
		printf("%lld\n",ans);
	}
	return 0;
}
