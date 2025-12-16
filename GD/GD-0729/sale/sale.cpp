#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;

struct node
{
	long long y,w;
	float xjb;
};

const long long mod=998244353;
long long c,T;
long long n,m,ans,a[5005];

node fi[45],ft[45];
long long f[85];

bool cmp(node x,node y)
{
	if(x.xjb!=y.xjb)
		return x.xjb>y.xjb;
	else
		return x.y>y.y;
}

bool check()
{
	long long an1=0,an2=0;//1Ьтвт 2ец 
	long long t=m;
	
	for(long long i=1;i<=n;i++)
		ft[i]=fi[i];
	
	sort(ft+1,ft+1+n,cmp);
	
	for(long long i=1;i<=n && t;i++)
	{
		if(t>=ft[i].w)
		{
			t-=ft[i].w;
			an1+=ft[i].y;
		}
	}
	
	for(long long i=0;i<=m;i++)
		f[i]=0;
	
	for(long long i=1;i<=n;i++)
	{
		for(long long j=m;j>=1;j--)
		{
			if(j>=fi[i].w)
			{
				f[j]=max(f[j],f[j-fi[i].w]+fi[i].y);
				an2=max(an2,f[j]);
			}
		}
	}
	
//	for(long long i=1;i<=n;i++)
//	{
//		cout<<ft[i].y<<' '<<ft[i].w<<' '<<ft[i].xjb<<endl;//
//	}
//	
//	cout<<an1<<' '<<an2<<' '<<(an1==an2)<<endl<<endl;//
	if(an1==an2)return 1;
	else return 0;
}

void fin(long long dep)
{
	if(dep>=n+1)
	{
		if(check())ans=(ans+1)%mod;
		return;
	}
	
	fi[dep].w=1;
	fi[dep].xjb=fi[dep].y;
	fin(dep+1);
	fi[dep].w=2;
	fi[dep].xjb=fi[dep].y/2.0;
	fin(dep+1);
	
	return;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>T;
	
	for(;T>=1;T--)
	{
		cin>>n>>m;
		
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		
		if(c>=1 && c<=6)
		{
			ans=0;
			
			for(long long i=1;i<=n;i++)
			{
				fi[i].y=a[i];
			}
			
			fin(1);
			
			cout<<ans<<endl;
		}
		else
		{
			long long t=1;
			
			for(long long i=1;i<=n;i++)
			{
				t<<=1;
				t%=mod;
			}
			
			cout<<t<<endl; 
		}
	}
	
	return 0;
}
