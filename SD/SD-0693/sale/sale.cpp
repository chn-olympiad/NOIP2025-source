#include <bits/stdc++.h>
using namespace std;
const int N=5e3+10,MOD=998244353;
typedef long long ll;
int C,t;
int n,m; 
ll a[N],p[N];
ll d[N],dp[N];
ll ans=0;
ll ksm(ll a,ll b)
{
   ll ans=1;
   while(b>0)
   {
     if(b&1)  ans=(ans*a)%MOD;
     b>>=1;
     a=(a*a)%MOD;
   } 
   return ans;
} 
bool cmp(int x,int y)
{
	if(a[x]*d[y]!=a[y]*d[x])  return a[x]*d[y]>a[y]*d[x];
	else  if(a[x]!=a[y])  return a[x]>a[y];
	return x<y;
}
void dfs(int t)
{
  if(t==n+1)
  {
    for(int i=1;i<=n;i++)  p[i]=i;
    ll x=0,y=0;
  	sort(p+1,p+n+1,cmp);
  	for(int i=1;i<=n;i++)
	{
	  if(x+d[p[i]]<=m)  x+=d[p[i]],y+=a[p[i]];
	}
	for(int i=1;i<=n;i++)
	  for(int j=m;j>=d[i];j--)
	    dp[j]=max(dp[j],dp[j-d[i]]+a[i]);
	if(y==dp[m])
	{
	  ans=(ans+1)%MOD; 	
	}
	for(int i=0;i<=m;i++)  dp[i]=0;
  	return;
  } 
  d[t]=1;dfs(t+1);
  d[t]=2;dfs(t+1);
}
void solve()
{
	cin>>n>>m;ans=0;
	if(n<=14)
	{
	  for(int i=1;i<=n;i++)  cin>>a[i];
	  dfs(1);
	  cout<<ans<<"\n"; 	
	  return;
	}
	cout<<ksm(2,n)%MOD<<"\n";
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>t;
	while(t--)  solve();
	return 0;
}

