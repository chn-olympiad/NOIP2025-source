#include <bits/stdc++.h>
using namespace std;
const int N=1e3+10;
typedef long long ll;
const unsigned long long MOD=2<<64;
int n,q;
ll dp[N][N]; 
ll a[N],s[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)  cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)
	{
	  for(int j=1;j<=n-i+1;j++)
	  {
	  	ll sum=s[j+i-1]-s[j-1];
	  	for(int k=j;k<=j+i-1;k++)
	      dp[k][i]=max(dp[k][i],sum);
	  }
	}  
	cin>>q;
	while(q--)
	{
	  int l,r;
	  cin>>l>>r;
	  ll ans=0,sum=-1e18;
	  for(int i=1;i<=n;i++)
	  {
	  	sum=-1e18;
	    for(int j=l;j<=r;j++)  
	      sum=max(sum,dp[i][j]);
	    ans=ans^(__int128)(sum*i%MOD);
	  }
	  cout<<ans<<"\n";
	}
	return 0;
}

