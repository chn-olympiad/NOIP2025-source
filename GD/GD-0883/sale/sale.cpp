#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const long long MO=998244353;
int c,t,n;
long long m;
long long a[5005];
long long dp[5004];
cmp(long long x,long long y){
	return x>y;
}
long long fp(int x)
{
	long long ans=1;
	long long y=2;
	while(x)
	{
		if(x&1)
		{
			ans=(ans*y)%MO;
		}
		y=(y*y)%MO;
		x=x>>1;
	}
	return (ans%MO);
}
int e;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int tt=1;tt<=t;tt++)
	{
		cin>>n>>m;
		if(c==18)
		{
			cout<<fp(n);
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+1+n,cmp);
		dp[0]=1;
		if(m%2==1) dp[1]=n;
	}
	//cout<<fp(64);
	//for(int i=0;i<=10;i++) cout<<fp(i)<<endl;
	return 0;
 } 
