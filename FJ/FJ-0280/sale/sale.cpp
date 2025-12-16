#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
struct node{
	double x;
	double w;
}a[5005],b[5005];

long long power(int p,int b)
{
	long long ans=1;
	long long x=p;
	while(b)
	{
		if(b&1)
		{
			ans*=x;
			ans%=mod;
		}
		b>>=1;
		x*=x;
		x%=mod;
	}
	return ans;
}
bool cmp(const node &t1,const node &t2)
{
	if(t1.x/t2.w==t2.x/t2.w)return t1.x>t2.x;
	return  t1.x/t1.w > t2.x/t2.w;
}
int n,m;
int dp[10005];
void solve1()
{
	for(int i=1;i<=n;i++)
	{
		b[i].x=a[i].x;
	}
	int cnt=0;
	for(int i=0;i<=(1<<n)-1;i++)
	{
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
		{
			a[i].x=b[i].x;
		}
		int x=i;
		for(int i=1;i<=n;i++)
		{
			if(x&1)a[i].w=2;
			else a[i].w=1;
			x>>=1;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=a[i].w;j--)
			{
				dp[j]=max(dp[j],dp[j-(int)a[i].w]+(int)a[i].x);
			}
		}
		sort(a+1,a+1+n,cmp);
		int res=0;
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			if(res+a[i].w<=m)
			{
				
				res+=a[i].w;
				sum+=a[i].x;
			}
		}
		if(sum==dp[m])
		{
			cnt%=mod;
			cnt++;	
		}
	}
	cout<<cnt%mod;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		cin>>n>>m;
		bool flag=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].x;
			if(a[i].x!=a[i-1].x&&i>1)flag=1;
		}
		if(flag==0||m==2*n-1)
		{
			cout<<power(2,n);
			return 0;
		}
		else
		{
			solve1();
			return 0;
		}
		
	} 
	return 0;	
} 
/*
0 1
3 2
1 3 5
*/
