#include<bits/stdc++.h>
#define ll long long
//#define Dear_Sparkle cerr<<"happyhappyhappy"<<endl
#define Sparkle_Enters int main()
#define Sparkle_Exits return 0
//#define Do_you_want_to_know(x) cerr<<#x<<"="<<x<<endl
using namespace std;
const int maxn=100005;
const int mod=1000000007;
ll n,m;
ll x[maxn],y[maxn];
ll dp[1005][10005],honkai,starrail;

inline void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			honkai=j/(x[i]+y[i]);
			dp[i][j]=dp[i-1][j];
			for(int num=0;num<=honkai*2+(((j-honkai*(x[i]+y[i])>=x[i])?1:0));num++)
			{
				starrail=num/2;//两份的数量
				if(num%2==0)
					dp[i][j]=max(dp[i][j],dp[i-1][j-starrail*(x[i]+y[i])]+num);
				else
					dp[i][j]=max(dp[i][j],dp[i-1][j-starrail*(x[i]+y[i])-x[i]]+num);
			}
		}
	}
	cout<<dp[n][m]<<endl;
}

Sparkle_Enters//花火入场！
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//没有诈骗
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _=1;
	// cin>>_;
	while(_--)
	{
		solve();
	}
	Sparkle_Exits;//表演结束，退场
}
//预计前13个点都能过（13*5=65）至少大样例都过了
