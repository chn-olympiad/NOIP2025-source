#include<iostream>
#include<cstdio>
#include<cmath>
#include<string>
#include<algorithm>
#include<map>
#include<queue>
#include<cstdlib>
#include<ctime>
#define int long long
const int N=114514;
const int mod=1000000007;
using namespace std;
char ch;
int re()
{
	ch=getchar();
	int fgh=1,dfg=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') fgh=-1;
		
	ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
		dfg=(dfg<<1)+(dfg<<3)+ch-'0';
		
	ch=getchar();
		}
		return dfg*fgh;
}
int tot,n,T,m,head[N],lt[N],fa[N],so[N],si[N],xh[N],val[N],de[N],sum[N],hi[N],dd[N];
struct ed
{
	int to,nxt;
}e[N];
void add(int u,int v)
{
	e[++tot].nxt=head[u];
	head[u]=tot;
	e[tot].to=v;
	return;
}
void dfs1(int now)
{
	si[now]=1;
	//xh[now]=++tot;
	for(int i=head[now];i>0;i=e[i].nxt)
	{
		dfs1(e[i].to);
		si[now]+=si[e[i].to];
		hi[now]=max(hi[now],hi[e[i].to]);
		if(si[e[i].to]>si[so[now]]) so[now]=e[i].to;
		}
    return;
}
void dfs2(int now)
{
	val[now]=sum[now]=1;
	if(!so[now]) return;
	for(int i=head[now];i>0;i=e[i].nxt)
	{
		dfs2(e[i].to);
		}
	for(int i=head[now];i>0;i=e[i].nxt)
	{
		if(val[so[now]]<val[e[i].to]) {so[now]=e[i].to;}
		}
   sum[now]=sum[so[now]];
   val[now]=val[so[now]]+1;
   for(int i=head[now];i;i=e[i].nxt)
     if(e[i].to!=so[now]){
       if(sum[e[i].to]>de[now]*si[e[i].to]) sum[now]+=sum[e[i].to];
       else val[now]+=si[e[i].to];}
   sum[now]+=val[now];
   return;
}
signed main()
{
   freopen("tree.in","r",stdin);
   freopen("tree.out","w",stdout);
   T=re();
   while(T--)
   {
	   n=re();
	   m=re();
	  // printf("A\n");
	   tot=0;
	   for(int i=1;i<=n;i++) sum[i]=head[i]=lt[i]=fa[i]=de[i]=val[i]=xh[i]=so[i]=si[i]=hi[i]=dd[i]=0;
	   de[1]=1;
	   for(int i=2;i<=n;i++)
	   {
		   fa[i]=re();
		   hi[i]=de[i]=de[fa[i]]+1;
		   add(fa[i],i);
		   }
	   tot=0;
	   dfs1(1);
	   dfs2(1);
	   /*for(int i=1;i<=n;i++) printf("%lld ",val[i]);
	    cout<<endl;
	   for(int i=1;i<=n;i++) printf("%lld ",sum[i]);
	    cout<<endl;
	   for(int i=1;i<=n;i++) printf("%lld ",so[i]);
	    cout<<endl;*/
	   printf("%lld\n",sum[1]);
   }
   return 0;
}
