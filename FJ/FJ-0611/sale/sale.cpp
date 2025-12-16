#include<bits/stdc++.h>
using namespace std;
long long n,m,dp[1000005];
struct zzz{
	int num;
	long long w;
	long long p;
	double x;
}a[50005],b[50005];
void f(int x)
{
	long long xx=x,i=1;
	i=1;
	for(int i=1;i<=n;i++) a[i].p=0;
	while(xx)
	{
		a[i].p=xx&1;
	//	cout<<a[i].p<<i<<" "<<a[i].x<<endl;;
		xx>>=1;
		i++;
	}
	for(int i=1;i<=n;i++)
	{
		a[i].p++;
		a[i].x=1.0*a[i].w/a[i].p;
	}
}
int js()
{
	for(int i=0;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++)
	{
		for(int o=m;o>=a[i].p;o--)
		{
			dp[o]=max(dp[o],dp[o-a[i].p]+a[i].w);
		//	cout<<i<<a[i].p<<" "<<dp[o]<<"   ";
		}
	//	cout<<endl;
	}
	return dp[m];
}
bool pd(zzz x,zzz y)
{
	return x.x>y.x||(x.x==y.x&&x.w>y.w);
}
int find()
{
	long long ans=0;
	for(int i=1;i<=n;i++)
	{
		b[i].w=a[i].w;
		b[i].num=a[i].num;
		b[i].p=a[i].p;
		b[i].x=a[i].x;
	}
	sort(b+1,b+n+1,pd);
	int mm=m;
	for(int i=1;i<=n;i++)
	{
	//	cout<<b[i].num<<b[i].p<<" "<<b[i].w<<" "<<b[i].x<<endl;
		if(mm==0) break;
		else if(mm>=b[i].p) 
		{
			ans+=b[i].w;
			mm-=b[i].p;
		}
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].w;
			a[i].num=i;
		}
		for(int i=0;i<(1<<n);i++)
		{
			 f(i);
			 int a1=js(),a2=find();
			 if(a2==a1) ans++;
		//	 cout<<i<<" "<<a1<<" "<<a2<<endl;
		}
		cout<<ans<<endl;
	}
	return 0;
}

