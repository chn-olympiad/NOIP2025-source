#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 1010
#define mod 998244353
int n,t,cnt,a[N],w[N],a1[N],a2[N];
pair <int,int> p[N];
bool cmp(pair <int,int> x,pair <int,int> y)
{
	return x.first*y.second>x.second*y.first;
}
int f()
{
	int x=t,ans=0;
	for(int i=1;i<=n;i++) p[i]=make_pair(a[i],w[i]);
	sort(p+1,p+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(x==0) break;
		if(x>=p[i].second)
		{
			ans+=p[i].first;
			x-=p[i].second;
		}
	}
	return ans;
}
int g()
{
	int c1=0,c2=0,ans=0;
	for(int i=1;i<=n;i++)
	{
		if(w[i]==1) a1[++c1]=a[i];
		else a2[++c2]=a[i];
	}
	for(int i=1;i<=c1;i++) a1[i]+=a1[i-1];
	for(int i=1;i<=c2;i++) a2[i]+=a2[i-1];
	for(int i=0;i<=c2;i++)
	{
		if(2*i>t) break;
		ans=max(ans,a1[min(c1,t-2*i)]+a2[i]);
	}
	return ans;
}
void dfs(int pos)
{
	if(pos==n+1)
	{
		if(f()==g()) cnt=(cnt+1)%mod; 
		return;
	}
	w[pos]=1;
	dfs(pos+1);
	w[pos]=2;
	dfs(pos+1);
}
int l[N],c[N][N],aa[N];
signed main ()
{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cc,tt;
	cin>>cc>>tt;
	l[0]=1;
	for(int i=1;i<=N-10;i++) l[i]=l[i-1]*2%mod;
	c[0][0]=1;
	for(int i=1;i<=N-10;i++)
	{
		c[i][0]=c[i][i]=1;
		for(int j=1;j<=i-1;j++) c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	}
	while(tt--)
	{
		cin>>n>>t;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,greater<int>());
		for(int i=1;i<=n;i++) aa[i]=a[n+1-i];
		if(cc<=5)
		{
			cnt=0;
			dfs(1);
			cout<<cnt<<endl;
		}
		else if((7<=cc&&cc<=9)||(cc==14||cc==15))
		{
			int ans=(l[n-1]+1)%mod;
			for(int i=2;i<=n;i++)
			{
				if(2*a[i]<=a[1]) ans=(ans+l[n-i])%mod;
				else
				{
					for(int j=i+1;j<=n;j++)
					{
						if(2*a[i]>a[1])
						{
							if(a[i]+a[j]>=a[1]) ans=(ans+l[n-j])%mod;
						}
						else ans=(ans+l[n-j])%mod;
					}
				}
			}
			cout<<ans<<endl;
		}
		else if(cc==16||cc==18) cout<<l[n]<<endl;
		else if((10<=cc&&cc<=12)||(19<=cc&&cc<=20))
		{
			int ans=2;
			for(int i=1;i<=n-1;i++)
			{
				if(i>t||i%2==t%2) ans=(ans+c[n][i])%mod;
				else
				{
					for(int j=i;j<=n;j++)
					{
//						cout<<i<<" "<<j<<endl;
						int sop=lower_bound(aa+1,aa+n+1,a[j])-aa;
						int pos=upper_bound(aa+1,aa+n+1,a[j])-aa-1;
						pos=n+1-pos;
						sop=n+1-sop;
						int x=(t-i)/2;
//						cout<<x<<" "<<pos<<" "<<sop<<endl;
						if(n-pos>=n-i-x)
						{
//							cout<<"666"<<" "<<c[sop-1][i-1]<<endl;
							ans=(ans+c[sop-1][i-1])%mod;
						}
					}
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

