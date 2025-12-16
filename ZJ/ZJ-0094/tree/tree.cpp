#include<bits/stdc++.h>
using namespace std;
long long B[20];
int T,n,m,fa[20],a[20],cnt,head[8010],sz[8010],leaf[8010],ans,Ans,id,dfn[8010];
struct node{int to,next;}edge[16010];
inline void add(int x,int y) {edge[++cnt]=(node){y,head[x]};head[x]=cnt;}
inline void dfs(int x) {dfn[++id]=x;sz[x]=1;int bo=0;for(int i=head[x];i;i=edge[i].next) dfs(edge[i].to),sz[x]+=sz[edge[i].to],bo=1;if(!bo) leaf[x]=1;}
//inline void Dfs(int x,int now)
//{
//	for(int j=0;j<now;j++)
//	{
//		for(int i=head[x];i;i=edge[i].next)
//		{
//			Dfs(edge[i].to,j);
//		}
//	}
//	
//}
inline void check(int x)
{
	for(int i=head[x];i;i=edge[i].next)
	{
		check(edge[i].to);
		B[x]|=B[edge[i].to];
	}
	if(((~B[x])&(-(~B[x])))>B[x]) ans+=(int)(log2(((~B[x])&(-(~B[x])))));
}
inline void DFS(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++) B[i]=(1<<a[i]);
		ans=0;check(1);Ans=max(ans,Ans);return;
	}
	for(int i=0;i<n;i++)
	{
		a[x]=i;
		DFS(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		scanf("%d%d",&n,&m);cnt=0;for(int i=1;i<=n;i++) head[i]=0;Ans=0;id=0;
		for(int i=2;i<=n;i++) scanf("%d",&fa[i]),add(fa[i],i);dfs(1);
		//if(n<=8)
		{
			DFS(1);
			cout<<Ans<<endl;
		}
	}
	fclose(stdin);fclose(stdout);return 0;
}
