#include <bits/stdc++.h>
using namespace std;
int fa[5005];
struct node
{
	int v,nxt;
}ed[5005];
int head[5005],tot;
void addedge(int u,int v)
{
	tot++;
	ed[tot].v=v;
	ed[tot].nxt=head[u];
	head[u]=tot;
}
int mx[5005];
int sum[5005],cnt[5005];
int maxn,maxx;
int n,m;
void add(int x)
{
	cnt[x]++;
	
	sum[cnt[x]]++;
//	cout<<"                "<<cnt[x]<<" "<<maxn<<endl;
	if(cnt[x]>maxn)
	{
		maxn=cnt[x];
		maxx=x;
	}
}
void del(int x)
{
	sum[cnt[x]]--;
	if(x==maxx)
	{
		if(sum[cnt[x]]!=0)
		{
			for(int i= 0; i <= n; i++ )
			{
				if(i==maxx)continue;
				if(cnt[i]==maxn)
				{
					maxx=i;
					break;
				}
			}
		}
		else
		{
			maxn--;
		}
	}
	cnt[x]--;
}
int ans;
void update(int x,int maxx)
{
	while(x)
	{
		if(mx[x]==maxx)
		{
			del(mx[x]);
//			cout<<"       del"<<mx[x]<<endl;
			mx[x]++;
			add(mx[x]);
			ans++;
		}
		x=fa[x];
	}
}
void dfs(int u)
{
	add(mx[u]);
	for(int i= head[u]; i; i=ed[i].nxt )
	{
		int v=ed[i].v;
		dfs(v);
	}
	update(u,maxx);
	del(mx[u]);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		maxn=-99999999;
		mx[1]=0;
		ans=0;
		tot=0;
		for(int i=1 ; i <= n;i++)
		{
			head[i]=0;
		}
		for(int i= 2; i <= n; i++ )
		{
			
			mx[i]=0;
			cin>>fa[i];
			addedge(fa[i],i);
		}
		dfs(1);
		cout<<ans<<endl;
	}
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
