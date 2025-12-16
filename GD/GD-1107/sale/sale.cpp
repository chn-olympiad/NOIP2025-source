#include<bits/stdc++.h>
using namespace std;
const int N=5007;
int a[N];
int n,m;
int cc,T;
int cnt=0;
long long mx;
int bz[N]; 
struct node
{
	int x,y,z;
}c[N];
long long f[N];
bool cmp(node xx,node yy)
{
	if(xx.x!=yy.x)
	return xx.x>yy.x;
	if(xx.y!=yy.y) 
	return xx.y>yy.y;
	return xx.z<yy.z;
}
void dfs(int x)
{
	if(x==n+1)
	{
		int op=m;
		for(int i=1;i<=n;i++)
		c[i]=(node){a[i]*(3-bz[i]),a[i],i};
		sort(c+1,c+n+1,cmp);
		long long res=0;
		for(int i=1;i<=n;i++)
		{
			if(op>=bz[c[i].z])
			{
				op-=bz[c[i].z];
				res+=c[i].y;
			}
		}
	
		for(int i=1;i<=m;i++)
		f[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=1;j--)
			{
				if(j>=bz[c[i].z])
				f[j]=max(f[j-bz[c[i].z]]+c[i].y,f[j]);
			}
		}
		cnt+=(res==f[m]);
		return ;
	}
	bz[x]=1;
	dfs(x+1);
	bz[x]=2;
	dfs(x+1);
}
const int mod=998244353;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&cc,&T);
	while(T--)
	{
		mx=0,cnt=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);
		if(n<=10)
		{
			dfs(1);
			printf("%d\n",cnt);
			continue;
		}
		if(m==2*n-1)
		{
			long long ans=1;
			for(int i=1;i<=n;i++)
			ans=ans*2%mod;
			printf("%lld\n",ans);
			continue;
		}
		if(m==2*n-2)
		{
			long long ans=1;
			for(int i=1;i<=n;i++)
			ans=ans*2%mod;
			sort(a+1,a+n+1);

		
				if(a[1]*2>a[2]&&a[1]!=a[2])
				{
					ans=(ans-1+mod)%mod;
				}
				
			
			printf("%lld\n",ans);
			continue;
		}
	}
	return 0;
}




//!noip@Nov29,2025:dream 
