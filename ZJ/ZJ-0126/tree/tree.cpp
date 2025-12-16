#include <bits/stdc++.h>
using namespace std;
const int N=8e3+1e1;
int head[N],cnt,n,m;
struct Edge
{
 int next,v;
}edge[N<<1];
inline void init()
{
 for(int i=0;i<N;i++)	head[i]=-1;
 cnt=n=m=0;
}
inline void Link(int u,int v)
{
 edge[cnt].next=head[u];
 edge[cnt].v=v;
 head[u]=cnt++;
}
int value[N],order[N],father[N],last,ans,res;
inline int check(int p)
{
 int S=1<<value[p];
 for(int i=head[p];~i;i=edge[i].next)	
 	if(edge[i].v!=father[p])	S|=check(edge[i].v);
 int k=1,v=0;
 while(true)
 {
 	if((S&k)==0)
 	{
 		res+=v;
 		break;
	}
	v++,k+=k;
 }
 return S;
}
inline void dfs(int p)
{
 if(p==n+1)
 {
 	int t=check(1);	ans=max(ans,res),res=0;
 	return ;
 }
 for(int i=0;i<=value[father[order[p]]];i++)	value[order[p]]=i,dfs(p+1);
}
inline void Dfs(int p)
{
 order[++last]=p;
 for(int i=head[p];~i;i=edge[i].next)
 	if(edge[i].v!=father[p])	Dfs(edge[i].v);
}
inline void read(int &x)
{
 char c=getchar();	x=0;
 while(c<'0'||c>'9')	c=getchar();
 while(c>='0'&&c<='9')
 	x=(x<<3)+(x<<1)+c-48,c=getchar();
}
int size[N];
inline int Try(int p)
{
 int val=0;	size[p]=1;
 for(int i=head[p];~i;i=edge[i].next)
 	val=max(val,Try(edge[i].v)),size[p]+=size[edge[i].v];
 return val+size[p];
}
int main()
{
 freopen("tree.in","r",stdin);
 freopen("tree.out","w",stdout);
 int T;	read(T);
 while(T--)
 {
 	init(),last=ans=res=0,read(n),read(m);
 	father[1]=order[1]=value[1]=0;
 	value[0]=n;
 	for(int i=2;i<=n;i++)
 		read(father[i]),Link(father[i],i),order[i]=value[i]=0;
 	if(n>=10)
 	{
 		printf("%d\n",Try(1));
 		continue;
	}
 	Dfs(1),dfs(1);
 	printf("%d\n",ans);
 }
 return 0;
}
