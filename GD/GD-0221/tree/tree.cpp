#include<bits/stdc++.h>
using namespace std;
int head[10005],to[100005],ne[10005],id;
void add(int x,int y)
{
	id++;
	ne[id]=head[x];
	head[x]=id;
	to[id]=y;
}
int ans[10005],d[10005],si[10005],us[100005],ma[100005];
long long rans=0;
void dfs(int x)
{
	si[x]=1;
	us[x]=0;
	ans[x]=0;
	ma[x]=0;
	for(int i=head[x];i;i=ne[i])
	{
		d[to[i]]=d[x]+1;
		dfs(to[i]);
		si[x]+=si[to[i]];
		if(si[to[i]]>si[ma[x]])
		{
			ma[x]=to[i];
		}
		us[x]=max(us[to[i]]+1,us[x]);
		ans[x]+=ans[to[i]];
	}
	ans[x]+=(us[x]+1);
	rans+=us[x]+1;
}
void dfs2(int x,int op)
{
	for(int i=head[x];i;i=ne[i])
	{
		if(to[i]==ma[x])
		{
			dfs2(to[i],1);
		}
		else
		dfs2(to[i],0);
	}
	if(op!=1)
	{
		if(ans[x]<=d[x]*si[x])
		{
			rans-=ans[x];
			rans+=d[x]*si[x];
		}
	}
}
int no[10005],ansn,hav[1005][1005];
void bldfs(int x)
{
	for(int i=head[x];i;i=ne[i])
	{
		d[to[i]]=d[x]+1;
		bldfs(to[i]);
	}
	for(int j=0;j<=7;j++)
	{
		hav[x][j]=0;
	}
	hav[x][no[x]]=1;
	for(int i=head[x];i;i=ne[i])
	{
		for(int j=0;j<=7;j++)
		{
			if(hav[to[i]][j])
			{
				hav[x][j]=1;
			}
		}
	}
	for(int j=0;j<=7;j++)
	{
		if(!hav[x][j])
		{
			ansn+=j;
			return;
		}
	}
}
void solve()
{
	rans=0;
	int n,m;
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		int x;
		cin>>x;
		add(x,i);
	}
	if(n<=7)
	{
		int maxn=0;
		for(int i=0;i<=pow(7,n);i++)
		{
			ansn=0;
			int x=i;
			int cnt=n-1;
			while(cnt!=-1)
			{
				no[cnt+1]=0;
				while(x>=pow(7,cnt))
				{
					no[cnt+1]++;
					x-=pow(7,cnt);
				}
				cnt--;
			}
			bldfs(1);
			maxn=max(ansn,maxn);
		}
		cout<<maxn<<endl;
		id=0;
		for(int i=1;i<=n;i++)
		{
			head[i]=0;
		}
		return;
	}
	dfs(1);
	dfs2(1,1);
	cout<<rans<<"\n";//只对2×树有效，希望能过几个... 
	id=0;
	for(int i=1;i<=n;i++)
	{
		head[i]=0;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
