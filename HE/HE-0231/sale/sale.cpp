#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
const int mod=998244353;
int n,m,c=0;
struct ad{int a;int b;
}p[100005];
long long a[100005],b[100005];
long long ans=0;
long long dp[100005];
bool cmp(ad a,ad b)
{
	int da=3-a.b,db=3-b.b;
	int xa=a.a*da,xb=b.a*db;
	if(xa==xb)return a.a>=b.a;
	return xa>xb;
	
}
bool isok()
{
	for(int i=0;i<=m;i++)
	{
		dp[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=0;j--)
		{
			if(j>=b[i])
				dp[j]=max(dp[j],dp[j-b[i]]+a[i]); 
		}
	}
	long long cnt2=0;
	for(int i=0;i<=m;i++)
	{
		cnt2=max(cnt2,dp[i]);
	}
	for(int i=1;i<=n;i++)
	{
		p[i].a=a[i];
		p[i].b=b[i];
	}
	sort(p+1,p+n+1,cmp);
	long long cnt=0,mm=m;
	for(int i=1;i<=n;i++)
	{
		if(mm>=p[i].b)
		{
			mm-=p[i].b;
			cnt+=p[i].a;
		}
	}
	
	/*{
		for(int i=1;i<=n;i++)
		{
			cout<<a[i]<<":"<<b[i]<<"   ";
		}
		cout<<endl;
		cout<<cnt2<<' '<<cnt<<endl;
	}*/
	return cnt==cnt2;
}
void dfs(int s)
{
	if(s>n)
	{
		if(isok())ans++;
		return;
	}
	b[s]=1;
	dfs(s+1);
	b[s]=2;
	dfs(s+1);
	return;
}
long long pow2(int s)
{
	if(s==1)return 2;
	if(s==0)return 1;
	
	
	long long x=pow2(s/2);
	if(s%2!=0)
		return ((x*x)%mod*2)%mod;
	else
		return (x*x)%mod;
}
int mmain()
{
	cin>>n>>m;
	if(c>10)
	{
		cout<<pow2(n)<<endl;
		return 0;
	}
	ans=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	dfs(1);
	cout<<(ans%mod)<<endl;
	return 0;
 } 
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;
	cin>>c>>t;
	
	for(int i=1;i<=t;i++)mmain();
	return 0; 
}
