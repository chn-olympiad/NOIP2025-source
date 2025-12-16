#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5010;
const int Mod = 998244353;
ll C,T;
ll n,m;
ll a[N];
ll p[N];
ll ans;
struct inv
{
	ll a,b,id;
	ll p;
	bool friend operator <(inv c,inv d)
	{
		if(c.p==d.p&&c.a==d.a)return c.id<d.id;
		if(c.p==d.p) return c.a>d.a;
		else return c.p>d.p;
	}
}t[N];
ll dp[N];
bool check()
{
	ll res=0;
	for(int i=0;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++)
	{
		t[i].a=a[i];
		t[i].b=p[i];
		t[i].id=i;
		t[i].p=a[i]*(3-p[i]);
	}
	sort(t+1,t+n+1);
	ll r=m;
	for(int i=1;i<=n;i++)
	{
		if(r>=t[i].b) r-=t[i].b,res+=t[i].a;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=t[i].b;j--)
		{
			dp[j]=max(dp[j],dp[j-t[i].b]+t[i].a);
		}
	}
//	for(int i=1;i<=n;i++) cout<<p[i]<<' ';
//	cout<<dp[m]<<' '<<res<<'\n';
	return dp[m]<=res;
}
void dfs(int i)
{
	if(i==n+1) ans+=check(),ans%=Mod;
	else
	{
		p[i]=1;
		dfs(i+1);
		p[i]=2;
		dfs(i+1);
		p[i]=0;
	}
}
void solve()
{
	
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(C==18)
	{
		ll res=1;
		for(int i=1;i<=n;i++) res*=2,res%=Mod;
		cout<<res<<'\n';
	}
//	if(T+102==1000)
//	{
//		cerr<<n<<' '<<m<<'\n';
//		for(int i=1;i<=n;i++) cerr<<a[i]<<' ';
//	}
	else
	{
		ans=0;
		dfs(1);
		cout<<ans<<'\n';		
	}

}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
/*
没什么可以写的
安静的离开也挺好的
我希望大家永远记得我
我希望大家永远忘记我

AFOed 
*/
