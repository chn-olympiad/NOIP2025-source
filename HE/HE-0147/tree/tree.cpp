#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+10;
int head[N],cnt;
struct Edge{
	int nex;
	int t;
}ed[2*N];
void add(int u,int v)
{
	ed[++cnt].nex=head[u];
	ed[cnt].t=v;
	head[u]=cnt;
}
int n,m;
int p;
int shen[4];
int deep[N];
int deeps[N];
void dfs(int u)
{
	for(int j=head[u];j;j=ed[j].nex)
	{
		int v=ed[j].t;
		deep[v]=deep[u]+1;
//		if(deeps[v]==0)
//		{
//			deeps[u]=max((long long)1,deeps[u]);
//		}
		dfs(v);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
 int T;
 scanf("%lld",&T);
 while(T--)
 {
 	memset(shen,0,sizeof(shen));
 	memset(deep,0,sizeof(deep));
 	memset(deeps,0,sizeof(deeps));
 	scanf("%lld %lld",&n,&m);
 	for(int i=2;i<=n;i++)
 	{
 		scanf("%lld",&p);
 		add(p,i);
 		if(p!=1)shen[3]++;
 		if(p==1)shen[2]++;
	 }
	 if(m==2)
	 {
	 	int o=shen[3]+shen[2]*2+3;
	 	printf("%lld\n",o);
	 	continue;
	 }
	 deep[1]=0;
	 dfs(1);
	 deeps[0]=1;
	 int ans=0;
	 int maxm=m+1;
	 for(int i=0;i<=m;i++)
	 {
	 	ans+=maxm*deeps[i];
	 	maxm--;
	 }
	 printf("%lld\n",ans);
 }
 return 0;
 }
