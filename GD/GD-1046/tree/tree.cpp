#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,to[N],nxt[N],head[N],tot=1,sz[N],son[N],s[N],dq,ans;
void add(int x,int y){to[tot]=y,nxt[tot]=head[x],head[x]=tot++;}
bool vis[N];
void dfs2(int x)
{
//	cout<<"bl:"<<x<<' '<<s[x]<<endl;
	vis[s[x]]=1;
	for(int i=head[x];i;i=nxt[i]) dfs2(to[i]);
} 
void dfs(int k)
{
	if(k>n)
	{
		int xans=0;
//		for(int i=1;i<=n;i++) cout<<s[i]<<' ';
//		cout<<endl;
		for(int i=1;i<=n;i++)
		{
			memset(vis,0,sizeof vis);
			dfs2(i); 
			int dq2=0;
			while(vis[dq2]) dq2++;
			xans+=dq2;
//			cout<<i<<' '<<dq2<<endl;
		}
		ans=max(ans,xans);
		return;
	}
	for(int i=0;i<n;i++) s[k]=i,dfs(k+1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		memset(sz,0,sizeof sz),memset(head,0,sizeof head),memset(son,0,sizeof son),tot=1;
		scanf("%d%d",&n,&m);
		for(int i=2,ai;i<=n;i++) scanf("%d",&ai),add(ai,i);
		ans=0;
		dfs(1);
		printf("%d\n",ans);
	} 
	return 0;
}
