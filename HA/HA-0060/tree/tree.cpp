#include<bits/stdc++.h>
#define ll long long
#define pr pair<int,int> //ע�⣡
#define fi first
#define se second
using namespace std;
int n,m;
const int N =8004;
struct edge{
	int net,v;
} f[4*N+123];
int head[N+123];
int num=0;
void add(int u,int v)
{
	f[++num].v=v;
	f[num].net=head[u];
	head[u]=num;
}
ll read()
{
	char p=getchar();
	ll l=1,ans=0;
	while(p<'0'||p>'9') 
	{
		p=getchar();
		if(p=='-') l=-1;
	}
	while(p>='0'&&p<='9')
	{
		ans=ans*10+p-'0';
		p=getchar();
		
	}
	return ans*l;
}
int T; 
int A,B,C; 
int val[N][N];
int top[N][N];
int siz[N];
int pt[N];
int sdfs(int u,int fa,int dep)
{
//	cout<<u<<' ';
	if(dep==1)
	{
		int ans=0,maxn=0;
		for(int i=head[u];i;i=f[i].net)
		{
			int v=f[i].v;
			if(v==fa) continue;
			ans+=sdfs(v,u,dep+1);
			if(siz[v]!=1) ans++;
		//	cout<<ans<<" ";
			maxn=max(siz[v],maxn);
		}
		return ans+maxn+1;
	}
	if(dep==2)
	{
	//	int ans=0;
		siz[u]++;
		for(int i=head[u];i;i=f[i].net)
		{
			int v=f[i].v;
			if(v==fa) continue;
	//		cout<<v;
			siz[u]++;
			
		}
	//	cout<<siz[u]<<"   ";
		return siz[u];
	}
}
int ans=0;
int dfs1(int u,int fa)
{
	int now=0;
	for(int i=head[u];i;i=f[i].net)
	{
		int v=f[i].v;
		if(v==fa) continue;
		now|=dfs1(v,u);
	}
//	cout<<now+1<<(1<<pt[u])<<' ';
	if((now+1)%(1<<pt[u])==0) ans+=pt[u]+1;
	now|=(1<<pt[u]);
	return now;
}
void dp(int u,int fa)
{
	val[u][1]=1;
	for(int i=head[u];i;i=f[i].net)
	{
		int v=f[i].v;
		if(v==fa) continue;
		dp(v,u);
		
	}
	
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		for(int i=1;i<=num;i++) f[i].net=0,f[i].v=0;
		memset(head,0,sizeof(head));
	//	memset(siz,0,sizeof(siz));
		num=0; 
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			A=read();
			add(A,i);
		}
		if(m==1)
		{
			printf("%d\n",n+1);
			continue;
		}
		if(m==2)
		{
			memset(siz,0,sizeof(siz));
			printf("%d\n",sdfs(1,0,1));
			continue;
		}
		if(n<=7)
		{
			int totans=0;
			int maxx=pow(n,n)-1;
			for(int i=0;i<=maxx;i++)
			{
				int x=i;
				ans=0;
				for(int j=1;j<=n;j++)
				{
					pt[j]=x%n;
					x/=n;
				}
				dfs1(1,0);
			/*	for(int j=1;j<=n;j++)
				printf("%d ",pt[j]);
				printf("\n");*/
				totans=max(ans,totans);
			//	cout<<ans<<'\n';
				
				
			}
			printf("%d\n",totans);
			continue;
		}
	//	dp(1,0);
	}
	
	
	
//	printf("Hello,World!");
	return 0;
}
