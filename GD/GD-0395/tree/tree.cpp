#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,cnt,ma,ans,er[15],a[N],sz[N],dep[N],head[N*2],p[N],rd[N];
bool vis[15];
struct Edge
{
	int v,next;
}e[N*2];
void add(int x,int y)
{
	e[++cnt].v=y;
	e[cnt].next=head[x];
	head[x]=cnt;
}
void dfs(int x,int fa)
{
	sz[x]=1;
	for(int i=head[x];i;i=e[i].next)
	{
		int y=e[i].v;
		if(y==fa) continue;
		dep[y]=dep[x]+1;
		ma=max(ma,dep[y]);
		dfs(y,x);
		sz[x]+=sz[y];
	}
}
void js(int x,int fa)
{
	vis[er[x]]=1;
	for(int i=head[x];i;i=e[i].next)
	{
		int y=e[i].v;
		if(y==fa) continue;
		js(y,x);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cnt=ma=ans=0;
		memset(head,0,sizeof(head));
		int s1=0,s2=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			add(i,p[i]);
			add(p[i],i);
		}
		dfs(1,0);
		if(ma==1)
		{
			cout<<n+1<<"\n";
			continue;
		}
//		if(ma==2)
//		{
//			int zs=0;
//			for(int i=1;i<=n;i++)
//			{
//				if(dep[i]==1) zs=max(zs,sz[i]),s1++;
//			}
//			cout<<n+zs<<"\n";
//			continue;
//		}
		ma=0;
		int cs=pow(n,n);
		for(int i=0;i<cs;i++)
		{
			ans=0;
			int kk=0,td=i;
			memset(er,0,sizeof(er));
			while(td)
			{
				er[++kk]=td%n;
				td/=n;
			}
			for(int k=1;k<=n;k++)
			{
				memset(vis,0,sizeof(vis));
				js(k,p[k]);
				int da=0;
				for(int j=0;j<=n;j++)
				{
					if(!vis[j])
					{
						da=j;
						break;
					}
				}
				ans+=da;
			}
			ma=max(ma,ans);
		}
		cout<<ma<<"\n";
	}
	return 0;
}

