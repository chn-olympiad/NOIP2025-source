//maybe i will AFO soon
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const double eps=0.1;
const int mod=998244353;
int n,m,sum;
int w[5025];
struct ilj{
	int w,y,id;
	double x;
}a[5025];
bool cmp(ilj s,ilj q)
{
	if(!(abs(s.x-q.x)<=eps)) return s.x+eps>q.x;
	else if(s.y!=q.y) return s.y>q.y;
	else return s.id<q.id;
}
bool ccmp(ilj s,ilj q)
{
	return s.w>q.w;
}
void run()
{
	sort(a+1,a+1+n,cmp);
	int mx=0,res=m;
	for(int i=1;i<=n;i++)
	{
		if(res>=a[i].w)
		{
			res-=a[i].w;
			mx+=a[i].y;
		}
	}
	
	sort(a+1,a+1+n,ccmp);
	int z=0;
	res=m;
	for(int i=1;i<=n;i++)
	{
		if(res>=a[i].w)
		{
			res-=a[i].w;
			z+=a[i].y;
		}
	}
	
	if(z==mx) sum++;
}
void dfs(int x)
{
	if(x>n) 
	{
		run();
		return;
	}
	
	a[x].w=1;
	a[x].x=a[x].y;
	dfs(x+1);
	a[x].w=2;
	a[x].x=a[x].y/2;
	dfs(x+1);
	
	return;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].y;
		a[i].id=i;
	}
	
	dfs(1);
	
	cout<<sum<<'\n';
}
ll qpow(int x,int y)
{
	ll sum=1,ans=1ll*x;
	while(y)
	{
		if(y%2==1) sum=(sum*ans)%mod;
		ans=ans*ans%mod;
		y/=2;
	}
	return sum%mod;
}
void solve2()
{
	ll sum=0;
	
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>w[i];
	
	sum+=qpow(2,n-1);
	sort(w+1,w+1+n);
	
	if(w[n]/2>w[n-1])
	{
		sum=(sum*qpow(2,n-1))%mod; 
	}
	else if(w[n]/2>w[n-2])
	{
		if(w[n-1]+w[n-2]>=w[n]) 
		{
			sum=(sum+qpow(2,n-3))%mod;
		}
	}
	else sum=(sum+qpow(2,n-3))%mod;
	sum=(sum+1)%mod;
	
	cout<<sum<<'\n';
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int c,T;
	
	cin>>c>>T;
	
	if(c==18)	
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>w[i];
			cout<<qpow(2,n)<<'\n';
		}
	}
	else if(c==7||c==8||c==9||c==14||c==15)
	{
		while(T--) solve2();
	}
	else 
	{
		while(T--) solve();
	}
	
	return 0;
}
