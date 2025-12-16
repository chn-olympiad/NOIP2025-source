#include<bits/stdc++.h>
#define int long long
using namespace std;
int cas,t,n,m,a[114514],fac[114514]={1},inv[114514],ans,v[114514];
const int mod=998244353;
bool spa=true,spb=true;
int qpow(int x,int y)
{
	int res=1,base=x;
	while(y>0)
	{
		if(y&1)
		{
			res=res*base%mod;
		}
		base=base*base%mod;
		y>>=1;
	}
	return res;
}
int c(int x,int y)
{
	return fac[y]*inv[x]%mod*inv[y-x]%mod;
}
void init()
{
	spa=true;
	spb=true;
	ans=0;
}
struct thing
{
	int a,b;
	bool operator<(const thing &x)const
	{
		if(a*x.b!=x.a*b)
		{
			return a*x.b<x.a*b;
		}
		else
		{
			return a<x.a;
		}
	}
}b[114514];
int bl()
{
	int res1=0,res2=0,res3=0,res4=0;
	for(int i=0;i<=(1<<n)-1;i++)
	{
		int x=m,y=m;
		res1=0,res2=0,res3=0;
		priority_queue<int> q1;
		priority_queue<int,vector<int>,greater<int> > q2;
		for(int j=0;j<=n-1;j++)
		{
			if((i&(1<<j))!=0)
			{
				b[j+1].b=1;
				q1.push(b[j+1].a);
			}
			else
			{
				b[j+1].b=2;
			}
		}
		sort(b+1,b+1+n);
		for(int j=1;j<=n;j++)
		{
			if(x>=b[j].b)
			{
				x-=b[j].b;
				res1+=b[j].a;
			}
		}
		/*
		for(int j=0;j<=(1<<n)-1;j++)
		{
			for(int k=0;k<=j-1;k++)
			{
				if((j&(1<<k))!=0)
				{
					y+=b[k].b;
					res2+=b[k].a;
				}
			}
			if(y<=m)
			{
				res3=max(res3,res2);
			}
		}
		*/
		for(int j=1;j<=n;j++)
		{
			if(b[j].b==2&&y>=b[j].b)
			{
				y-=b[j].b;
				res2+=b[j].a;
				q2.push(b[j].a);
			}
		}
		res3=res2;
		while(!q1.empty())
		{
			int t1=q1.top();
			q1.pop();
			if(y>=1)
			{
				y--;
				res2+=t1;
				res3=max(res2,res3);
			}
			else
			{
				q1.push(t1);
				break;
			}
		}
		while(!q2.empty())
		{
			int t2=q2.top();
			q2.pop();
			res2-=t2;
			y+=2;
			while(!q1.empty())
			{
				int t1=q1.top();
				q1.pop();
				if(y>=1)
				{
					y--;
					res2+=t1;
					res3=max(res2,res3);
				}
				else
				{
					q1.push(t1);
					break;
				}
			}
		}
		if(res1==res3)
		{
			res4++;
		}
	}
	return res4;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=1;i<=100000;i++)
	{
		fac[i]=fac[i-1]*i%mod;
	}
	inv[100000]=qpow(fac[100000],mod-2);
	for(int i=99999;i>=0;i--)
	{
		inv[i]=inv[i+1]*(i+1)%mod;
	}
	scanf("%lld%lld",&cas,&t);
	while(t--)
	{
		init();
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",a+i);
			b[i].a=a[i];
			if(i!=1&&a[i]!=a[i-1])
			{
				spa=false;
			}
			if(a[i]<=(int)5e8)
			{
				spb=false;
			}
		}
		sort(a+1,a+1+n);
		if(spa||m==2*n-1)
		{
			printf("%lld\n",qpow(2,n));
			continue;
		}
		if(spb)
		{
			for(int i=(m%2==0?1:2);i<=min(m,n);i+=2)
			{
				ans=(ans+c(i,n)-1)%mod;
			}
			printf("%lld\n",(qpow(2,n)-ans+mod)%mod);
			continue;
		}
		if(m==2*n-2)
		{
			ans=qpow(2,n);
			for(int i=1;i<=n;i++)
			{
				if(i!=n)
				{
					if(a[i]*2>a[n])
					{
						ans--;
					}
				}
				else
				{
					if(a[i]*2>a[n-1])
					{
						ans--;
					}
				}
			}
			printf("%lld\n",(ans+mod)%mod);
			continue;
		}
		printf("%lld\n",bl());
	}
	
}
