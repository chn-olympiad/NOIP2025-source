#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int n,m,v[6000],c[5050][5050],ans,lj[6000],be[6000],pre[6000],cnt;
int ksm(int a,int b)
{
	int s=1;
	while(b)
	{
	  if(b&1)
	    s=(a*s)%mod;
	  a=(a*a)%mod;
	  b>>=1;
	}
	return s;
}
int cx(int x,int l)
{
	int mid,r=n;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(v[mid]>x)
		  l=mid+1;
		else
		  r=mid-1;
	}
	return l;
}
bool cmp(int x,int y)
{
    return x>y;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int y,t,x;
	cin>>y>>t;
	c[0][0]=1;
	for(int i=1;i<=5000;i++)
	{
	  c[i][0]=1;
	  for(int j=1;j<=i;j++)
	  	c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
	}
	while(t)
	{
		t--;
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)
		  cin>>v[i];
		if(m==2*n-1)
		{
		  cout<<ksm(2,n)<<endl;
		  continue;
		}
		sort(v+1,v+1+n,cmp); 
		cnt=0;
		for(int i=1;i<=n;i++)
		{
		  if(v[i]!=v[i-1])
		  {
		  	be[i]=++cnt;
		  	lj[cnt]=1;
		  }
		  else
		  {
		  	be[i]=cnt;
		  	lj[cnt]++;
		  }
		  pre[i]=lj[cnt];
		}
		if(cnt==1)
		{
			cout<<ksm(2,n)<<endl;
			continue;
		}
		for(int i=1;i<=n;i++)
		  for(int j=i+1;j<=n;j++)
		    if(v[i]/2<v[j]&&j<=m)
		    {
		      if(i+j-1>=m)
		      {
		      	x=cx(v[i]-v[j],j+1);
		      	if(v[i]==v[j])
		      	  continue;
		      	ans=(ans+c[lj[be[j]]][pre[j]]*c[i-1][m-j]%mod*ksm(2,n-x+1)%mod)%mod;
			  }
			}
			else
			  break;
		ans=((ksm(2,n)-ans)%mod+mod)%mod;
		cout<<ans<<endl; 
	}
	return 0;
}

