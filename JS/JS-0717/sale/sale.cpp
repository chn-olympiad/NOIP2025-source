#include<bits/stdc++.h>
using namespace std;
long long _c,t,n,m,ans=0,dp[5001][10001],allsame=0;
long long p(long long n,long long mod)
{
	long long res=1LL;
	for(int i=1;i<=n;i++)
	{
		res=(res*2LL)%mod;
	}
	return res;
}
struct candy
{
	long long a,e,w,idx;
}c[5001];
bool cmpR(candy X,candy Y)
{
	if(X.e!=Y.e)
	{
		return X.e>Y.e;
	}
	if(X.a!=Y.a)
	{
		return X.a>Y.a;
	}
	return X.idx<Y.idx;
}
bool cmpidx(candy X,candy Y)
{
	return X.idx<Y.idx;
}
long long solveR()
{
	long long res=0;
	long long rest=m;
	for(int i=1;i<=n;i++)
	{
		c[i].e=c[i].a*2LL/c[i].w;
	}
	sort(c+1,c+n+1,cmpR);
	for(int i=1;i<=n;i++)
	{
		if(rest>=c[i].w)
		{
			rest-=c[i].w;
			res+=c[i].a;
		}
	}
	sort(c+1,c+n+1,cmpidx);
	return res;
}
long long solvestd()
{
	long long res=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			dp[i][j]=LONG_MIN;
		}
	}
	for(int i=1;i<=n;i++)
	{
		dp[i][0]=0;
		for(int j=0;j<=m;j++)
		{
			dp[i][j]=max(dp[i][j],dp[i-1][j]);
			if(j>=c[i].w)
			{
				dp[i][j]=max(dp[i][j],dp[i-1][j-c[i].w]+c[i].a);
			}
			res=max(res,dp[i][j]);
		}
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>_c>>t;
	for(int _=1;_<=t;_++)
	{
		cin>>n>>m;
		ans=0,allsame=1;
		for(int i=1;i<=n;i++)
		{
			cin>>c[i].a;
			if(c[i].a!=c[1].a)
			{
				allsame=0;
			}
			c[i].idx=i;
		}
		if(allsame==1||m==2*n-1)
		{
			cout<<p(n,998244353LL)<<endl;
			continue;
		}
		/*if(m==2)
		{
			continue;
		}*/
		for(int i=0;i<(1<<n);i++)
		{
			for(int j=0;j<n;j++)
			{
				if(i>>j&1)
				{
					c[j+1].w=1LL;
				}
				else
				{
					c[j+1].w=2LL;
				}
				//cout<<c[j+1].w;
			}
			ans+=(solveR()==solvestd());
		}
		cout<<ans<<endl;
	}
	return 0;
}
