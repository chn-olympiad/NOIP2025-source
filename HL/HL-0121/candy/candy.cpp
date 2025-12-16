#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,x[N],y[N],f[10005],v[N],cnt=0;
bool tsA=1,tsB=1; 

struct tang
{
	int x,y,sum;
}t[100005];

bool cmp(tang a,tang b)
{
	return a.sum<b.sum;
}

signed main()
{
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  cin>>n>>m;
  for(int i=1;i<=n;i++)
  {
  	cin>>x[i]>>y[i];
  	if(x[i]!=y[i])
  	  tsA=0;
  	if(x[i]<=y[i])
  	  tsB=0;
  	v[i]=x[i]+y[i];
  }
  if(tsA)
  {
  	sort(x+1,x+1+n);
  	cout<<(int)(m/x[1])<<"\n";
  	return 0;
  }
  if(tsB&&(m>10000))
  {
  	for(int i=1;i<=n;i++)
  	{
  	  t[i].x=x[i];
  	  t[i].y=y[i];
  	  t[i].sum=v[i];
	}
	sort(t+1,t+1+n,cmp);
	int ans=(int)(m/(t[1].sum))*2;
	for(int i=1;i<=n;i++)
	{
	  ans=max(ans,((int)((m-x[i])/t[1].sum)*2+1));
	}
	cout<<ans<<"\n";
	return 0; 
  }
  for(int i=1;i<=n;i++)
  {
  	for(int j=0;j<=m;j++)
  	{
  	  if(j>=v[i])
  	    f[j]=max(f[j],(f[j-v[i]]+2));
	}
	for(int j=m;j>=x[i];j--)
	  f[j]=max(f[j],(f[j-x[i]]+1));
  }
  int ans=0;
  for(int i=0;i<=m;i++)
    ans=max(ans,f[i]);
  cout<<ans<<"\n";
  return 0;	
} 
