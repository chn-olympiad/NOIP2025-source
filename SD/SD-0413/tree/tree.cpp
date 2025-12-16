#include <bits/stdc++.h>
using namespace std;
#define int long long int
const int maxn=8e3+5;
vector<int> g[maxn];
vector<int> t[maxn];
int fa[maxn];
int val[maxn];
int dis[maxn];
int ans=0;
int T;
int n,m;
int maxval;
int maxdeep;
inline int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
 } 
void dfs(int now)
{
	//cout<<now<<"\n";
	for(int i=0;i<g[now].size();i++)
	{
		int v=g[now][i];
		if(v!=fa[now])
		{
			dis[v]=dis[now]+1;
			t[dis[v]].push_back(v);
			maxdeep=max(maxdeep,dis[v]);
			dfs(v);
			//cout<<v<<"\n";
		}
	}
}
void solve()
{
	int f=0;
	int cnt=0;
	for(int i=maxdeep;i>=0;i--)
	{
		for(int j=0;j<t[i].size();j++)
		{
			int v=t[i][j];
			if(fa[v]==f)
			{
				val[v]=cnt++;
			}
			else
			{
				cnt=0;
				f=fa[v];
			}
		}
	}
	for(int i=maxdeep-1;i>=0;i--)
	{
		for(int j=0;j<t[i].size();j++)
		{
			int v=t[i][j];
			int maxx=-1;
			val[v]=g[v].size()+1;
			ans+=val[v]+1;
		}
	}
}
signed main(void)
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	T=read();
	while(T--)
	{
		n=read();
		m=read();
		memset(g,0,sizeof(g));
		memset(t,0,sizeof(t));
		ans=0;
		for(int i=2;i<=n;i++)
		{
			fa[i]=read();
			g[fa[i]].push_back(i);
			g[i].push_back(fa[i]);
		}
		/*for(int i=1;i<=n;i++)
		{
			ans+=g[i].size();
			cout<<(int)(g[i].size())<<"\n";
		}*/
		dfs(1);
		solve();
		/*for(int i=1;i<=n;i++)
		{
			cout<<val[i]<<"\n";
		}*/
		cout<<ans+1<<"\n";
	}
	return 0;
}
/*
#include <bits/stdc++.h>
using namespace std;
#define int long long int
const int mod=998244353;
const int maxn=8e3+5;
vector<int> g[maxn];
vector<int> t[maxn];
int fa[maxn];
int dis[maxn];
int val[maxn];
int T;
int n,m;
int qp=0;
int ans=0;
int cnt=0;
int maxson=0,maxval;
int maxdeep=0;
/*void dfs(int now)
{
	//int valmax=0;
	if(g[now].size()==1)
	{
		cnt++;
	}
	for(int i=0;i<g[now].size();i++)
	{
		int v=g[now][i];
		if(v!=fa[now])
		{
			dis[v]=dis[now]+1;
			if(dis[v]>maxdeep)
			{
				maxdeep=dis[v];
			}
			dfs(v);
		}
		//valmax=max(valmax,val[v]);
	}
	//val[now]=valmax+1;
	//ans+=val[now]+1;
}*/
/*
void dfs(int now)
{
	//maxval=maxson=0;
    for(int i=0;i<g[now].size();i++)
	{
		int v=g[now][i];
		
		if(v!=fa[now])
		{
			dis[v]=dis[now]+1; 
			t[dis[v]].push_back(v);
			maxdeep=max(maxdeep,dis[v]);
			dfs(v);
		}
	}	
	
	//cout<<"now="<<now<<"and"<<maxval<<"\n";
	
//	ans+=val[now]+1;
}
void solve()
{
	int f;
	for(int i=maxdeep;i>=1;i--)
	{
		int cnt=0;
		for(int j=0;j<t[i].size();i++)
		{
			if(g[t[i][j]].size()==1&&g[t[i][j]][0]==fa[t[i][j]])
			{
				if(fa[t[i][j]]==f)
			    {
				   val[t[i][j]]=++cnt;
			    }
			    else
			    {
				    f=fa[t[i][j]];
				    cnt=0;
				    ans++;
			    }
			}
			
		}
	}
}
void dfs1(int u)
{
	maxval=0;
	for(int i=0;i<g[u].size();i++)
	{
		int v=g[u][i];
		if(fa[u]!=v)
		{
			maxval=max(maxval,val[v]);
			dfs(v);
		}
	}
	val[u]=maxval+1;
	ans+=val[u]+1;
}
inline int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
 } 
signed main(void)
{
	//freopen("tree.in","r",stdin);
	//freopen("tree.out","w",stdout);
	T=read();
	n=read();
	m=read();
	while(T--)
	{
		for(int i=2;i<=n;i++)
	    {
		    fa[i]=read();
		    g[i].push_back(fa[i]);
		    g[fa[i]].push_back(i);
	    }
	    dfs(1);
	    t[0].push_back(1);
	    solve();
	    //solve(1);
	    /*for(int i=1;i<=n;i++)
	    {
	    	cout<<dis[i]<<"\n";
		}*/
/*		
	    cout<<ans<<"\n";
	}
	
	return 0;
}*/
//10:30之前拿下这道题你信不信 
//10:17完了输了 
//10:23真慌了，有思路不会实现 
//10:30没了 
//11:40还在争
//主播玩的是国产赛车手游天花板 
//12:17我不行了 

