#include <bits/stdc++.h>
using namespace std;
const int maxn=2e4+10;
int n,m;
int t;
int dep[maxn];
int fa[maxn];
int num[maxn];
int val[maxn];
int vis[maxn];
int siz[maxn];
int head[maxn<<2];
int nxt[maxn<<2];
int to[maxn<<2];
int cnt=0;
int ans=0;
void add(int u,int v)
{
	cnt++;
	to[cnt]=v;
	nxt[cnt]=head[u];
	head[u]=cnt;
}
bool cmp(int x,int y)
{
	if(dep[x]==dep[y]) return fa[x]<fa[y];
	return dep[x]>dep[y];
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		
		memset(dep,0,sizeof(dep));
		memset(val,0,sizeof(val));
		memset(fa,0,sizeof(fa));
		memset(num,0,sizeof(num));
		memset(siz,0,sizeof(siz));
		memset(vis,0,sizeof(vis));
		num[1]=1;
		ans=0;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			fa[i]=x;
			add(i,x);
			num[i]=i;
			siz[x]++;
			dep[i]=dep[x]+1;
		}
		sort(num+1,num+1+n,cmp);
		for(int i=1;i<=n;i++)
		{
			if(!val[num[i]])
			{
				val[fa[num[i]]]=max(val[fa[num[i]]],siz[fa[num[i]]]);
				vis[fa[num[i]]]=1;
			}
			else
			{
				val[fa[num[i]]]=max(val[fa[num[i]]],val[num[i]]+1);
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(val[i])ans+=vis[i]+val[i]+1;
			cout<<val[i]<<" ";
		}
		cout<<ans<<"\n";
	}
	
	
	
	return 0;
}
