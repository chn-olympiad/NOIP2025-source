#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005;
int T,n,m,x,ans,mx[N],num[N],cnt[N];
bool vis[N],f[N];
int read()
{
	int w=0,f=1;char c;c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') w=(w<<3)+(w<<1)+c-'0',c=getchar();
	return w*f;
}
int tot,ver[N],head[N],ne[N];
void add(int u,int v)
{
	ver[++tot]=v;
	ne[tot]=head[u];
	head[u]=tot;
}
void dfs(int x)
{
	num[x]=1;siz[x]=1;
	for(int i=head[x];i;i=ne[i])
	{
		int y=ver[i];
		if(!vis[y]) cnt[x]++,siz[x]++;
		else
		{
			f[x]=1;
			dfs(y);
			mx[x]=max(mx[x],num[y]);
			siz[x]+=siz[y];
			dep[y]=dep[x]+1;
		}
	}
	if(!f[x]) num[x]=cnt[x]+1,ans++;
	else num[x]=mx[x]+cnt[x]+1;
	if((dep[x]+1)*siz[x]>num[x]) num[x]=
	ans+=num[x];
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--)
	{
		n=read();m=read();tot=ans=0;
		memset(head,0,sizeof head);
		memset(vis,0,sizeof vis);
		memset(mx,0,sizeof mx);
		memset(num,0,sizeof num);
		memset(cnt,0,sizeof cnt);
		memset(f,0,sizeof f);
		for(int i=2;i<=n;i++)
		{
			x=read();
			add(x,i);
			vis[x]=1;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
}
