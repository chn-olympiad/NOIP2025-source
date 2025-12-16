#include<bits/stdc++.h>
#define int long long
const int N=5e3+7,MOD=998244353;
using namespace std;
int c,n,m,a[N],w[N],b[N],cc[N];
int qpow(int a,int k)
{
	int ans=1;
	while(k)
	{
		if(k&1)ans=ans*a%MOD;
		a=a*a%MOD,k>>=1;
	}
	return ans;
}
int dfs1(int x,int sum,int va)
{
	if(x==n+1)
	{
		if(va<=m)return sum;
		return 0;
	}
	cc[x]=0;
	int k=dfs1(x+1,sum,va);
	cc[x]=1;
	int t=dfs1(x+1,sum+a[x],va+w[x]);
	cc[x]=0;
	return max(k,t);
}
int ans=0;
void dfs(int x)
{
	if(x==n+1)
	{
		int k=dfs1(1,0,0),t=0;
		for(int i = 1;i<= n;i++)b[i]=i;
		sort(b+1,b+n+1,[](int x,int y)->bool
		{
			return a[x]*w[y]==a[y]*w[x]?a[x]>a[y]:a[x]*w[y]>a[y]*w[x];
		});
		int va=m;
		for(int i = 1;i<= n;i++)
		{
			if(va>=w[b[i]])va-=w[b[i]],t+=a[b[i]];
		}
		if(k==t)
			ans++;
		else 
			ans=ans;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
void solve()
{
	ans=0;
	cin>>n>>m;
	for(int i = 1;i<= n;i++)cin>>a[i];
	if(c==18)
	{
		cout<<qpow(2,n)<<'\n';
		return;
	}
	if(c<=5)return dfs(1),cout<<ans<<'\n',void();;
	sort(a+1,a+n+1);
	for(int i = 1;i<= n;i++)
	{
		if(a[i]*2<a[n])continue;
		ans=(ans+qpow(2,i-1))%MOD;
	}
	cout<<(qpow(2,n)-ans+MOD)%MOD<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t;
	cin>>c>>t;
	while(t--)
		solve();
}
