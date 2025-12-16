#include<bits/stdc++.h>
using namespace std;
long long t,n,m,p[10005],a[10005],b[10005],da;
long long idx=0,h[10005];
bool q[10005],qq[10005];
struct hhh
{
	int to,ne;
}e[20005];

void ci(int x,int y)
{
	idx++;
	e[idx].to=y;
	e[idx].ne=h[x];
	h[x]=idx;
}

void dfs(int x)
{
	qq[a[x]]=true;
	for(int i=h[x];i;i=e[i].ne)
	{
		dfs(e[i].to);
	}
}
void fs()
{
	long long su=0;
	for(int i=n;i>=1;i--)
	{
		for(int j=0;j<=n;j++)qq[j]=false;
		dfs(i);
		for(int j=0;j<=n;j++)
		{
			if(!qq[j])
			{
				su+=j;
				break;
			}
		}
	}
	da=max(da,su);
}

void dg(int x)
{
	for(int i=0;i<=n;i++)
	{
		a[x]=i;
		if(x==n)
		{
			fs();
		}
		else dg(x+1);
	}
}


int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--)
	{
		idx=0;da=0;
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%lld",&p[i]);
			ci(p[i],i);
		}
		dg(1);
		printf("%lld\n",da);
		
		for(int i=1;i<=n;i++)h[i]=0;
		
	}
	
	return 0;
}
