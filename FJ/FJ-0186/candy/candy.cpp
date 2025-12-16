#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
using namespace std;
#define ll long long
#define f(n) for(int i=1;i<=n;i++)
int n,odd[100001],even[100001];
ll m;
//s1 A
bool check()
{
	f(n)if(odd[i]!=even[i])return false;
	return true;
}
void solve1()
{
	sort(odd+1,odd+1+n);
	m/=odd[1];
	cout<<m;
}

//s2 dp
ll hv[101][101],dp[101],dpm[101],tot;
void solve2()
{
	f(n)for(int j=1;j<=m;j++)hv[i][j]=hv[i][j-1]+((j&1)==1?odd[i]:even[i]);
	f(n)
	{
		for(int j=1;j<=m;j++)dpm[j]=0;
		for(int j=1;j<=m;j++)for(int k=0;k<=m-hv[i][j];k++)
		{
			tot=k+hv[i][j];
			if(dpm[tot]<dp[k]+j)dpm[tot]=dp[k]+j;
		}
		for(int j=1;j<=m;j++)dp[j]=max(dp[j],dpm[j]);
//		for(int j=1;j<=m;j++)cout<<dp[j]<<" ";
//		cout<<endl;
	}
	int mwz=1;
	f(m)if(dp[mwz]<dp[i])mwz=i;
	cout<<dp[mwz];
}

//s3
ll can,ec,ans;
void solve3()
{
	f(n)even[i]+=odd[i];
	f(n)if(odd[i]<odd[can])can=i;
	else if(odd[i]==odd[can]&&even[i]<even[can])can=i;
	ec=odd[can];
	odd[can]=1e9;
	can=even[can];
	sort(odd+1,odd+1+n);
	f(n)if(odd[i]<ec)ans++,m-=odd[i];
	else break;
	cout<<ans+m/can;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	f(n)cin>>odd[i]>>even[i];
	if(check())solve1();
	else if(n<=100)solve2();
	else solve3();
	return 0;
} 
