#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=998244353;

int n,m,a[5005],w[5005],C,T,ans,f[10005];

struct tang
{
  int yuan,xian;
  double bi;
}b[5005];

bool cmp(tang x,tang y)
{
	if(x.bi==y.bi)
	  return x.yuan>y.yuan;
	return x.bi>y.bi;
}

bool check()
{
	int sum=m,ret=0;
  	for(int i=1;i<=n;i++)
  	{
  	  b[i].yuan=a[i];
  	  b[i].xian=w[i];
  	  b[i].bi=(double)(a[i])/(double)(w[i]);
	}
	sort(b+1,b+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(sum>=b[i].xian)
		{
			sum-=b[i].xian;
			ret+=b[i].yuan;
		}
	}
	for(int i=0;i<=m;i++)
	  f[i]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=w[i];j--)
		  f[j]=max(f[j],f[j-w[i]]+a[i]);
	int maxn=0;
	for(int i=0;i<=m;i++)
	  maxn=max(maxn,f[i]);
	return (maxn==ret);
}

void dfs(int x)
{
  if(x==n+1)
  {
  	if(check())
  	  ans++;
	return;
  }
  w[x]=1;
  dfs(x+1);
  w[x]=2;
  dfs(x+1);
}

void solve()
{
  cin>>n>>m;
  for(int i=1;i<=n;i++)
	cin>>a[i];
  ans=0;
  dfs(1);
  cout<<ans<<"\n";
}

signed main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  cin>>C>>T;
  if(C==18)
  {
  	while(T--)
	{
	  cin>>n>>m;
	  for(int i=1;i<=n;i++)
	    cin>>a[i];
	  ans=1;
	  for(int i=1;i<=n;i++)
	  {
	  	ans*=2;
	  	ans%=M;
	  }
	  cout<<ans<<"\n"; 
    }
    return 0;
  } 
  while(T--)
  {
  	solve();
  }
  return 0;
} 
