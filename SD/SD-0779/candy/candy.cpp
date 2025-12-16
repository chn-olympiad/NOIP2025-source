#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5,M=1e5+5;
long long n,m;
long long x[N],y[N];
long long dp[M];
long long ma=0;
void dfs(int mo,int now,int cnt)
{
	dp[mo]=max(dp[mo],1ll*cnt);
	ma=max(ma,dp[mo]);
	if(mo==0)
	{
		return;
	}
	for(int i=1;i<=n;i++)
	{
		int p=((now>>(i-1))&1)?y[i]:x[i];
		if(mo<p) continue;
		dfs(mo-p,now^(1<<(i-1)),cnt+1);
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
	}
	dfs(m,0,0);
	cout<<ma;
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
