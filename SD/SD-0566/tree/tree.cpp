#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,t,tot,dep[200010],fa[200010];
struct node{
	int nxt,to,w;
}e[200100];
int head[200100];
void add(int u,int v,int w)
{
	e[++tot].to=v;
	e[tot].nxt=head[u];
	e[tot].w=w;
	head[u]=tot;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<n;i++)
		{
			int p;
			scanf("%lld",&p);
			add(i,p,1);
			add(p,i,1);
			fa[i]=p; 
		}
		if(m==1)
		{
			cout<<n+1<<endl;
		}
		else
		{
			cout<<n*2-1<<endl;
		}
	} 
	return 0;
}
