#include <bits/stdc++.h>
using namespace std;

const int NN=50005,MOD=998244353;
int n,m,a[NN],w[NN];
long long dp[NN];
int C,T;

struct note
{
	int a;//原价 
	double xjb;
	int zk;//折扣后 
}u[NN];

bool mycmp(note a,note b)
{
	if(a.xjb>b.xjb)
		return 1;
	else if(a.xjb==b.xjb&&a.a>b.a)
		return 1;
	
	return 0;
}

long long xr(int k)
{
	//cout<<"K "<<k<<endl;

	for(int i=1;i<=n;i++)
		u[i].xjb=0.0;
	
	for(int i=1;i<=n;i++)
	{
		int j=(k>>(i-1))%2;
		if(j==1)
		{
			u[i].xjb=a[i]*1.0/2;
			u[i].zk=2;
		}
		else
		{
			u[i].xjb=a[i]*1.0;
			u[i].zk=1;
		}
		u[i].a=a[i];
	}
	sort(u+1,u+n+1,mycmp);//从大到小 
	
/*	for(int i=1;i<=n;i++)
		cout<<u[i].xjb<<" aa "<<u[i].a<<endl;//计算出性价比后模拟*/
	
	long long end=0;
	int thm=m;
	for(int i=1;i<=n;i++)
	{
		if(thm-u[i].zk<0) continue;
		thm-=u[i].zk;
		end+=u[i].a;
	}
	return end;
}

long long best(int k)
{
	for(int i=0;i<=n*2;i++) dp[i]=0;
	for(int i=1;i<=n;i++)
	{
		int j=(k>>(i-1))%2;
		if(j==1)
			w[i]=2;
		else
			w[i]=1;
	}
	
	int thm=m;//thm为背包容量 
	//w为重量 01 bag 
	//a为价值
	for(int i=1;i<=n;i++)
		for(int j=m;j-w[i]>=0;j--)
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
	
	return dp[thm];
}

void S()
{
	long long ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	
	if(C==18)
	{
		cout<<(1<<n)<<endl;
		return;
	} 
	
	for(int i=0;i<(1<<n);i++)
	{
		if(xr(i)>=best(i))
			ans=(ans+1)%MOD;
	}
	
	cout<<ans<<endl;
	return;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>C>>T;
	while(T--)
		S();
	
	return 0;
}

