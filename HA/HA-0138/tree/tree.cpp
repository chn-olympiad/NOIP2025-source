#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+5;
inline int read()
{
	int sum=0,f=1;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();	
	} 
	while(isdigit(ch))
	{
		sum=sum*10+ch-'0';
		ch=getchar();
	}
	return sum*f;
}
int t;
int n,m;
int fa[N];
int f[N];
vector<int> g[N];
int du[N];
int k[N];
int op[N];
void init()
{
	for(int i=1;i<=n;i++)
	fa[i]=i;
	for(int i=1;i<=n;i++)
	{
		du[i]=0,k[i]=0,f[i]=0,op[i]=0;
		g[i].clear();
	}
}
void dfs(int u)
{
	for(int v:g[u])
	{
		dfs(v);
		f[u]=max(f[u],f[v]+1);
	}
} 
void solve()
{
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		if(du[i]==0 )
		{   
			if(op[fa[i]]==0)
			{
			ans++;
			op[fa[i]]=1;
			continue;
			}
		}
		else 
		{
			ans+=f[i]+1;
		}
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--)
	{
		n=read(),m=read();
		init();
		for(int i=2;i<=n;i++)
		{
			fa[i]=read();
			g[fa[i]].push_back(i);
			du[fa[i]]++;
		}

		 for(int i=1;i<=n;i++)
		 {
		 	if(du[i]==0) 
			{	
			 	f[i]=k[fa[i]];
				k[fa[i]]++; 
			} 
		 }
		 dfs(1);
		solve(); 
	}
	return 0;
}
