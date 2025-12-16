#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int>PII;
const int N=8e3+10;
int in()
{
	int ans=0,ff=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar())
	{
		if(c=='-')
		{
			ff*=-1;
		}
	}
	for(;isdigit(c);c=getchar())
	{
		ans=ans*10+c-'0';
	}
	return ans*ff;
}
void out(int x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	if(x>=10)
	{
		out(x/10);
	}
	putchar(x%10+'0');
}
int T;
int n,m;
int tr[N];
int dep[N];
int dp;
bool ju[N];
int fa[N];
int e[N],ne[N],h[N],idx;
bool mp[N][N];
int cnt;
int tmp[N];
priority_queue<PII>st;
void add(int x,int y)
{
	e[++idx]=y;
	ne[idx]=h[x];
	h[x]=idx;
}
void dfs(int pos)
{
	bool fg=0;
	for(int i=h[pos];~i;i=ne[i])
	{
		int y=e[i];
		if(pos==fa[y])
		{
			dep[y]=dep[pos]+1;
			dp=max(dp,dep[y]);
			fg=1;
			dfs(y); 
		}
	}
	if(fg==0)
	{
		st.push({dep[pos],pos});
	}
}
int ans;
bool cmp(int x,int y)
{
	return dep[x]>dep[y];
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=in();
	while(T--)
	{
		memset(h,-1,sizeof h);
		memset(e,0,sizeof e);
		memset(ne,0,sizeof ne);
		memset(dep,0,sizeof dep);
		memset(mp,0,sizeof mp);
		memset(ju,0,sizeof ju);
		dep[1]=0;
		idx=0;
		n=in();
		cnt=0;
		m=in();
		ans=0;
		for(int i=2;i<=n;i++)
		{
			fa[i]=in();
			add(fa[i],i);
			add(i,fa[i]); 
		}
		dfs(1);
		int sz=st.size();
		while(st.size())
		{
			int x=st.top().second;
			st.pop();
			if(x!=1)
			{
				for(int j=0;j<n;j++)
				{
					mp[fa[x]][j]=max(mp[fa[x]][j],mp[x][j]);
				}
				for(int j=0;j<n;j++)
				{
					if(!mp[fa[x]][j])
					{
						mp[fa[x]][j]=1;
						mp[x][j]=1;
						if(!ju[fa[x]])
						{
							st.push({dep[fa[x]],fa[x]});
							ju[fa[x]]=1;
						}
//						cout<<"*"<<fa[x]<<endl;
						break;
					}
				}
			}
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<n;j++)
			{
				if(!mp[i][j])
				{
					ans+=j;
//					cout<<i<<" "<<j<<endl;
					break;
				}
			}
		}
		out(ans+1);
		puts("");
	}
	return 0;
}

