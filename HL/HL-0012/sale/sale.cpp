#include<bits/stdc++.h>
#define int long long
#define inf 1e18
using namespace std;
constexpr int N=5005,mod=998244353;
int dp[N],n,m,T,c;
int a1[N],a2[N];
int cnta[N];
struct candy{
	int a,w,id;
}a[N];
int qp(int a,int k)
{
	if(k<0)	return 1;
	int res=1;
	while(k)
	{
		if(k&1)	res=res*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return res%mod;
}
bool cmp(candy x,candy y)
{
	if(x.a*y.w==y.a*x.w)
	{
		if(x.a==y.a)	return x.id<y.id;
		return x.a>y.a; 
	}
	return x.a*y.w>y.a*x.w;
}
bool cmpid(candy x,candy y)
{
	return x.id<y.id;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		bool A=1;
		cin>>n>>m;
		int mn1=inf,mn2=inf,mx=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].a,a[i].id=i;
			a1[i]=a[i].a;
			a2[i]=a1[i]*2;
			mx=max(mx,a[i].a);
			if(a[i].a<=mn1)	mn2=mn1,mn1=a[i].a;
			else if(a[i].a<=mn2)	mn2=a[i].a;
		}
		for(int i=2;i<=n;i++)
		{
			if(a[i].a!=a[i-1].a)
			{
				A=0;
				break; 
			}
		}
		if(A)	cout<<qp(2,n)%mod<<"\n";
		else if(m==2*n-1)	cout<<qp(2,n)%mod<<"\n";
		else if(m==2*n-2)
		{
			int ans=qp(2,n)%mod;
			if(mn1==mn2)	cout<<ans<<"\n";
			else if(2*mn1>mn2)	cout<<(ans-1+mod)%mod<<"\n";
			else	cout<<ans<<"\n";
		}
		else if(m==1)	cout<<qp(2,n)%mod<<"\n";
		else if(n<=10)
		{
			int ans=0;
			for(int c=0;c<=(1<<n)-1;c++)		//0->1	1->2	
			{
				for(int i=1;i<=m;i++)	dp[i]=0;
				for(int i=1;i<=n;i++)	a[i].w=((bool)(c&(1<<i-1)))+1;
				for(int i=1;i<=n;i++)
				{
					for(int j=m;j>=a[i].w;j--)	dp[j]=max(dp[j],dp[j-a[i].w]+a[i].a);
				}
				int res=m,val=0;
				sort(a+1,a+n+1,cmp);
				for(int i=1;i<=n;i++)
				{
					if(res>=a[i].w)	res-=a[i].w,val+=a[i].a;
				}
				if(val==dp[m])
				{
					ans=(ans+1)%mod;
				}
				sort(a+1,a+n+1,cmpid); 
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
32pts 
*/ 
