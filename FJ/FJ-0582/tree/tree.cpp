#include<iostream>
#include<bitset>
using namespace std;
const int N=8e3+5,M=8e3+5;
int T,n,Max_h,tot,head[N],ver[M<<1],nxt[M<<1],a[N],s[N],ans;
bitset<10>b[10];
void add(int x,int y)
{
	tot++;
	ver[tot]=y;
	nxt[tot]=head[x];
	head[x]=tot;
}
void calc(int x,int f)
{
	b[x][a[x]]=0;
	for(int i=head[x];i;i=nxt[i])
	{
		int y=ver[i];
		if(y!=f)
		{
			calc(y,x);
			b[x]&=b[y];
		}
	}
	s[x]=b[x]._Find_first();
}
void dfs(int t)
{
	if(t>n)
	{
		for(int i=1;i<=n;i++)
			b[i].set();
		calc(1,0);
		int sum=0;
		for(int i=1;i<=n;i++)
			sum+=s[i];
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[t]=i;
		dfs(t+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		for(int i=1;i<=n;i++)
			head[i]=0;
		tot=0;
		scanf("%d%d",&n,&Max_h);
		for(int i=2;i<=n;i++)
		{
			int p;
			scanf("%d",&p);
			add(i,p);
			add(p,i);
		}
		if(n<=7)
		{
			dfs(1);
			printf("%d\n",ans);			
		}
	}
	return 0;
}
