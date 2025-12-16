#include<bits/stdc++.h>
using namespace std;
#define N 5009
#define ll long long
#define rep(i,l,r,k) for(int i=l;i<=r;i+=k)
const int mod=998244353;
int c,t,n,m,a[N];
int w[N];
struct P
{
	int y;
	double p;
}st[N];
ll ans=0;
inline bool cmp(const P &a,const P &b)
{
	return a.p==b.p ? a.y>b.y : a.p>b.p; 
}
ll funr()
{
	int m_=m;
	ll sum=0;
	rep(i,1,n,1) st[i]=(P){a[i],a[i]*1.0/w[i]};
	sort(st+1,st+1+n,cmp);
	rep(i,1,n,1) 
	{
		if(m_>=st[i].y/st[i].p) 
		{
			m_-=st[i].y/st[i].p;
			sum+=st[i].y; 
		}
 	}
 	return sum;
}
ll f[N];
ll funt()
{
	ll sum=0;
	rep(i,0,m,1) f[i]=0;
	rep(i,1,n,1)
		for(int j=m;j>=w[i];j--)
			sum=max(sum,f[j]=max(f[j-w[i]]+a[i],f[j]));
	return sum;
}
void dfs(int x,int n)
{
	if(x==n+1) 
	{
		ans+=(funr()==funt());
		ans%=mod;
		return;
	}
	w[x]=1;
	dfs(x+1,n);
	w[x]=2;
	dfs(x+1,n);
	w[x]=1; 
}
void solve_5()
{
	ans=0;
	dfs(1,n);
	cout<<ans<<endl;
}
ll quick_pow(ll a,int x)
{
	ll sum=1;
	while(x)
	{
		if(x&1) sum=(sum*a)%mod; 
		a=(a*a)%mod;
		x>>=1;
	}
	return sum;
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		rep(i,1,n,1) cin>>a[i];
		if(c<=13)
		{
			solve_5();
			continue;
		}
		if(c==18||c==16)
		{
			cout<<quick_pow(2,n)<<endl;
			continue;
		}
	}
	return 0;
}

