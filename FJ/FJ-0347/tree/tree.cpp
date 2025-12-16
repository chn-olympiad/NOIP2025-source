#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int _=1e6+5;
struct hp{
	int nxt,to;
}edge[_];
int n,m,cnt,h[_],dep[_],siz[_];
ll ans=0;
void add(int u,int v)
{
	edge[++cnt]={h[u],v};
	h[u]=cnt;
}
void read(int &x)
{
	 char c=getchar();
	 int sum=0,f=1;
	 while(c<'0'||c>'9')
	 {
		 if(c=='-') f=-1;
		 c=getchar();
	 }
	 while('0'<=c&&c<='9')
	 {
		 sum=sum*10+c-'0';
		 c=getchar();
	 }
	 x=sum*f;
}
void dfs(int x,int fa)
{
	dep[x]=dep[fa]+1;
	siz[x]=1;
	for(int i=h[x];i;i=edge[i].nxt)
	{
		int v=edge[i].to;
		if(v==fa) continue;
		dfs(v,x);
		siz[x]+=siz[v];
	}
}
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	read(t);
	while(t--)
	{
		cnt=0;
		ans=0;
		read(n),read(m);
		for(int i=2;i<=n;i++)
		{
			int v;
			read(v);
			add(u,v);
			add(v,u);
		}
		dep[0]=0;
		dfs(1,0);
	}
	return 0;
}
/*

*/
