#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,tot,ans,sum;
int zt[N],ver[2*N],nxt[2*N],head[N],a[N];
vector<int> vec[N];
void add(int x,int y){ver[++tot]=y,nxt[tot]=head[x],head[x]=tot;}
void dfs(int x,int fa)
{
	vec[x].push_back(a[x]);
	for(int i=head[x];i;i=nxt[i])
	{
		int y=ver[i];
		if(y^fa)
		{
			dfs(y,x);
			for(int ys:vec[y]) vec[x].push_back(ys);
		}
	}
	for(int i=0;i<=n;i++) zt[i]=0;
	for(int ys:vec[x]) zt[ys]=1;
	for(int i=0;i<=n;i++) if(!zt[i]){sum+=i; break;}
}
void ss(int x)
{
	if(x==n+1)
	{
		for(int i=1;i<=n;i++) vec[i].clear();
		sum=0,dfs(1,0),ans=max(ans,sum); return;
	}
	for(int i=0;i<n;i++) a[x]=i,ss(x+1),a[x]=0;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m),ans=0;
		for(int i=1;i<=n;i++) head[i]=0;
		for(int i=2,x;i<=n;i++) scanf("%d",&x),add(i,x),add(x,i);
		ss(1),printf("%d\n",ans);
	}
	return 0;
}
