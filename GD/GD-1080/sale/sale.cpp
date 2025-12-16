#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod=998244353;
long long qpow(int base,int p)
{
	int ans=1;
	while(p)
	{
		if(p&1)ans=1ll*ans*base%mod;
		base=1ll*base*base%mod;
		p>>=1;
	}
	return ans;
}
int a[5010];
int n,m;
int dp[40];
struct node
{
	int id,st;
	bool operator <(const node tmp)const
	{
		return a[id]*tmp.st>a[tmp.id]*st||(a[id]*tmp.st==a[tmp.id]*st&&st>tmp.st);
	}
};
int check(int s)
{
	int now=m;
	vector<node> e;
	for(int i=1;i<=n;i++)
		e.push_back((node){i,(s>>i-1)&1});
	sort(e.begin(),e.end());
	long long ans=0;
	for(auto x:e)
	{
		if(now>=x.st)
			now-=x.st,ans+=a[x.id];
	}
	long long p=0;
	memset(dp,0,sizeof(dp));
	for(auto x:e)
		for(int j=m;j;j--)
			dp[j]=max(dp[j],dp[j-x.st-1]+a[x.id]);
	return dp[m]!=ans;
}
signed main()
{
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int c,t;cin>>c>>t;
//	cout<<qpow(2,1000,mod);
	while(t--)
	{
		cin>>n>>m;
		long long ans=qpow(2,n);
		for(int i=1;i<=n;i++)
			(cin)>>a[i];
		sort(a+1,a+1+n);
		a[n+1]=0;
		if(c<=5)
		{
			for(int i=0;i<(1<<n);i++)
				ans-=check(i);
			cout<<ans<<'\n';
			continue;
		}
		if(n*2-2==m)
			ans-=(a[1]*2>a[2]&&(a[1]<a[2]));
		if((10<=c&&c<=12)||(19<=c&&c<=20))
		{
			 
		}
		if(m==2)
		{
			
		}
//		cerr<<a[1]<<' '<<a[2]<<'\n';
		cout<<ans<<'\n';
	}
	return 0;
}
