#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5;
const int mod=998244353;
struct node
{
	int x,op,id;
	bool operator<(const node &b)const
	{
		if(x==b.x)return op<b.op;
		return x<b.x;
	}
}lzj[N];
int op,t,n,m,a[N],mm=5e3,dp[N][N][2],ans,zeq,kong[N];
void prepare()
{
	dp[0][0][0]=1;
	for(int i=1;i<=mm;i++)
	{
		for(int j=0;j<=i;j++)
		{
			if(j>=1)dp[i][j][0]=(dp[i][j][0]+dp[i-1][j-1][1]+dp[i-1][j-1][0])%mod;
			if(j>=1)dp[i][j][1]=(dp[i][j][1]+dp[i-1][j-1][1])%mod;
			dp[i][j][1]=(dp[i][j][1]+dp[i-1][j][0])%mod;
		}
	}
}
void work()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n);
	ans=1;
	for(int i=1;i<=n;i++)ans=ans*2%mod;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>op>>t;
	prepare();
	while(t--)work();
	return 0;
}
/*
0 1
5 2
1 3 5 7 9
*/
