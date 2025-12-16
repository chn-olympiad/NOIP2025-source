//是的我看见到处是阳光
//快乐在城市上空飘扬
//新世纪来的像梦一样
//让我暖洋洋 

#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
int t,n,m,deep[N],sz[N],x,a[N],ans,maxx,mp[8];
vector<int> v[N];

void dfs(int now,int fa)
{
	sz[now]=1;
	for(auto go:v[now])
	{
		if(go==fa)continue;
		deep[go]=deep[now]+1;
		dfs(go,now);
		sz[now]+=sz[go];
	}
}

void dfs3(int now,int fa)
{
	mp[a[now]]=1;
	for(auto go:v[now])
	{
		if(go==fa)continue;
		if(deep[go]<deep[now])continue;
		dfs3(go,now);
	}
}

void dfs2(int dep,int now)
{
	a[dep]=now;
	if(dep==n)
	{
		int fl=0;
		for(int i=1;i<=n;i++)if(a[i]==0)fl=1;
		if(!fl)return;
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			for(int i=0;i<=n;i++)mp[i]=0;
			dfs3(i,0);
			for(int s=0;s<=n;s++)
			{
				if(mp[s]==0)
				{
					sum+=s;
					break;
				}
			}
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n-1;i++)dfs2(dep+1,i);
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=8005;i++)v[i].clear();
		for(int i=1;i<=8005;i++)deep[i]=sz[i]=0;
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&x);
			v[i].push_back(x);
			v[x].push_back(i);
		}
		dfs(1,0);
		maxx=0;
		for(int i=1;i<=n;i++)
			if(deep[i]==1)
				maxx=max(maxx,sz[i]);
		if(m<=2)
		{
			int ans=0,maxx=0;
			for(int i=1;i<=n;i++)
			{
				if(deep[i]==1)
				{
					maxx=max(maxx,sz[i]+1);
					if(sz[i]!=1)ans+=sz[i]+1;
					else ans+=sz[i];
				}
			}
			printf("%d\n",ans+maxx);
		}
		else
		{
			dfs2(0,0);
			printf("%d\n",ans);
		}
	}
	return 0;
}
