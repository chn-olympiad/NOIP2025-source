#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,a[10010],fac[10010],inv[10010],ans;
bool v[10010];
map<int,bool> mp;
struct node
{
	double x;
	int y,lx;
} b[10010];
int ksm(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y&1)
		ans=1LL*ans*x%mod;
		x=1LL*x*x%mod;
		y>>=1;
	}
	return ans;
}
bool cmp(int x,int y)
{
	return x>y;
}
inline int C(int n,int m)
{
	if(!m)
	return 1;
	if(!n)
	return 0;
	return 1LL*fac[n]*inv[m]%mod*inv[n-m]%mod;
}
bool cmp1(node x,node y)
{
	if(x.x!=y.x)
	return x.x>y.x;
	else
	return x.y>y.y;
}
void dfs(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++)
		if(v[i])
		b[i].x=a[i],b[i].y=a[i],b[i].lx=1;
		else
		b[i].x=a[i]/2.0,b[i].y=a[i],b[i].lx=2;
		sort(b+1,b+n+1,cmp1);
		int now=m,jl=0,las=0;
		bool flag=0;
		for(int i=1;i<=n;i++)
		{
			if(!jl)
			{
				if(b[i].lx<=now)
				{
					now-=b[i].lx;
					if(b[i].lx==1)
					las=b[i].y;
				}
				else
				{
					if(!now)
					break;
					else
					jl=b[i].y;
				}
			}
			else
			{
				if(b[i].lx==2)
				continue;
				else
				{
					if(las&&las+b[i].y<jl)
					flag=1;
					break;
				}
			}
		}
		if(!flag)
		ans=(ans+1)%mod;
		return;
	}
	v[x]=1;
	dfs(x+1);
	if(x!=n)
	{
		v[x]=0;
		dfs(x+1);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1;
	for(int i=1;i<=10000;i++)
	fac[i]=1LL*fac[i-1]*i%mod;
	inv[10000]=ksm(fac[10000],mod-2);
	for(int i=9999;~i;i--)
	inv[i]=1LL*inv[i+1]*(i+1)%mod;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		bool pd=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			if(a[i]!=a[1])
			pd=1;
		}
		if(n<=10)
		{
			a[++n]=0;
			ans=0;
			dfs(1);
			printf("%d\n",ans);
			continue;
		}
		if(!pd)
		{
			printf("%d\n",ksm(2,n));
			continue;
		}
		sort(a+1,a+n+1,cmp);
		mp.clear();
		ans=0;
		for(int i=1;i<=n;i++)
		{
			int jl=0;
			for(int j=1;j<=i;j++)
			if(a[j]<2*a[i])
			{
				jl=j-1;
				break;
			}
			for(int j=0;j<=jl;j++)
			{
				int num=max(i+j-m+1,1);
				for(int k=jl+1;k+num-1<i;k++)
				{
					if(mp.find(a[i])==mp.end())
					{
						int js=0;
						for(int l=0;l<=i-k-1;l++)
						{
							if(m>j+jl+1+(i-k-1-l)&&((m-(j+jl+1+(i-k-1-l)))%2))
							if(i+j+1+l>m)
							{
								ans=(ans+1LL*C(jl,j)*C(i-k-1,l))%mod;
								js=(js+1LL*C(jl,j)*C(i-k-1,l))%mod;
							}
						}
						mp[a[i]]=js;
					}
					else
					ans=(ans+mp[a[i]])%mod;
					if((m-1-1-jl-j)<=i-k)
					for(int l=n;l>i;l--)
					{
						if(a[l]+a[i]>=a[k])
						break;
						ans=(ans+1LL*C(jl,j)*C(i-k-1,(m-1-1-jl-j))%mod*ksm(2,n-l))%mod;
					}
				}
			}
		}
		printf("%d\n",(ksm(2,n)-ans+mod)%mod);
	}
	return 0;
}
