#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define N 1005
using namespace std;
struct Data{int x,y;};
int sub,n,m,ans,a[N],b[N],f[N];
int Pow(int x,int y)
{
	if(y<0) return 1;
	int res=1;
	while(y)
	{
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
bool cmp(Data x,Data y)
{
	if(x.x*y.y==x.y*y.x)
	{
		return x.x>y.x;
	}
	return x.x*y.y>x.y*y.x;
}
void dfs(int k)
{
	if(k>n)
	{
		vector<Data>v;
		for(int i=1;i<=n;i++) v.push_back({a[i],b[i]});
		sort(v.begin(),v.end(),cmp);
		int sum=0,money=m;
		bool check=0;
		for(int i=0;i<v.size();i++)
		{
			if(money>=v[i].y) money-=v[i].y,sum+=v[i].x;
		}
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=b[i];j--) f[j]=max(f[j],f[j-b[i]]+a[i]);
		}
		if(sum==f[m]) ans++;
		return;
	}
	b[k]=1;
	dfs(k+1);
	b[k]=2;
	dfs(k+1);
	return;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	if(n<=10)
	{
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
		return;
	}
	if(m==2)
	{
		ans=Pow(2,n);
		for(int i=1;i<n;i++)
		{
			for(int j=0;j<i;j++)
			{
				if(a[i]+a[j]<a[n]&&2*a[i]>a[n]) ans=(ans-Pow(2,j-1))%mod;
			}
		}
		ans=(ans+mod)%mod;
		cout<<ans<<"\n";
		return;
	}
	if(sub==16||sub==18) {cout<<Pow(2,n);return;}
	if(sub==17)
	{
		int ans=0;
		ans=Pow(2,n);
		for(int i=1;i<=n;i++)
		{
			int minn=1e18;
			for(int j=1;j<=n;j++)
			{
				if(j==i) continue;
				minn=min(minn,a[j]);
			}
			if(2*a[i]>minn&&a[i]<minn) ans--;
		}
		ans%=mod;
		ans=(ans+mod)%mod;
		cout<<ans<<"\n";
		return;
	}
	return;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;
	cin>>sub>>t;
	while(t--) solve();
	return 0;
}
/*
*/
