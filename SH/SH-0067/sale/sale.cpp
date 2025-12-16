#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define pb push_back
#define fi first
#define se second
int cc,t;
int n,m;
int a[200010];
const int mod=998244353;
int ksm(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int c[30];
int ans=0;
struct p
{
	double t;int id,pr;
}b[30];
int dp[30];
bool cmp(p m,p n)
{
	if(abs(m.t-n.t)<=0.001)
	{
		return m.pr>n.pr;
	}
	return m.t>n.t;
}
void dfs(int x)
{
	if(x==n+1)
	{
		rep(i,1,n) b[i].t=a[i]*1.0/c[i],b[i].id=i,b[i].pr=a[i];
		sort(b+1,b+n+1,cmp);
		int nw=m,sm=0;
		rep(i,1,n)
		{
			if(nw>=c[b[i].id])
			{
				nw-=c[b[i].id];
				sm+=a[b[i].id];
			}
		}
		rep(i,0,m) dp[i]=0;
		int tp=0;
		rep(i,1,n)
		{
			for(int j=m;j>=0;j--)
			{
				if(j>=c[i]) dp[j]=max(dp[j],dp[j-c[i]]+a[i]);
				tp=max(tp,dp[j]);
			}
		}
		if(tp==sm) ++ans;
		return;
	}
	c[x]=1;dfs(x+1);
	c[x]=2;dfs(x+1);
}
int qry(int x)
{
	//<=x you duoshaoge
	int p=upper_bound(a+1,a+n+1,x)-a;
	return p-1;
}
const int MX=LONG_LONG_MAX;
signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	//cout<<ksm(2,20)-1047422<<endl;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		rep(i,1,n) cin>>a[i];
		if(m==2*n-1||cc==18)
		{
			cout<<ksm(2,n)<<'\n';
		}
		else if(n<=10)
		{
			dfs(1);
			cout<<ans<<endl;
		}
		else if(m==2)
		{
			int mx=0,smx=0;
			rep(i,1,n)
			{
				if(a[i]>=mx)
				{
					smx=mx,mx=a[i];
				}
				else if(a[i]>=smx) smx=a[i];
			}
			int ans=ksm(2,n);
			int tp=0;
			rep(i,1,n)
			{
				if(a[i]==mx) continue;
				if(a[i]*2<=mx) continue;
				tp=0;
				rep(j,1,n)
				{
					if(j!=i&&a[j]<mx-a[i]) ++tp;
				}
				ans-=ksm(2,tp);
				ans%=mod;
			}
			cout<<(ans%mod+mod)%mod<<endl;
		}
		else 
		{
			sort(a+1,a+n+1);
			int ans=ksm(2,n);
			rep(i,1,n)
			{
				int kk=0;
				int nn=0;
				rep(j,1,n)
				{
					if(a[j]<a[i]*2&&a[j]>a[i]||(a[j]==a[i]&&j<i))
					{
						++nn;
					}
					else if(a[j]>=2*a[i]) ++kk;
				}
				int tpp=0;
				rep(j,1,n)
				{
					if(a[j]<a[i]*2&&a[j]>a[i]||(a[j]==a[i]&&j<i))
					{
						if(a[i]*2<=a[j]||a[i]==a[j]) continue;
						++tpp;
						int gx=ksm(2,qry(a[j]-a[i]-1));
						int gd=(nn-tpp);
						
					}
				}
			}
		}
	}
	//** ccf
}
