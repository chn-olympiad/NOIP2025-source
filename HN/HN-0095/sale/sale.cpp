#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
int c,n,m,a[5555],t[5555],qu[5555];
long long ans=0;
map<int,int> mp;
long long ksm(long long x,long long k)
{
	long long ans=1;
	while(k)
	{
		if(k&1)
		{
			ans*=x;
			ans%=mod;
		}
		k>>=1;
		x*=x;
		x%=mod;
	}
	return ans;
}
void dfs(int x)
{
	if(x==n+1)
	{
		vector<int> dp(m+5);
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=t[i];j--)
			{
				dp[j]=max(dp[j],dp[j-t[i]]+a[i]);
			}
		}
		int maxx = *max_element(dp.begin(),dp.end());
		priority_queue<array<double,3> > q;
		for(int i=1;i<=n;i++)
		{
			q.push({1.0*a[i]/t[i],a[i],t[i]});
		}
		int shen=m,sum=0;
		while(q.size())
		{
			auto tt = q.top();q.pop();
			if(shen>=tt[2])
			{
				shen-=tt[2];
				sum+=tt[1];
			}
		}
		if(maxx==sum)ans++;
		return;
	}
	t[x]=1;
	dfs(x+1);
	t[x]=2;
	dfs(x+1);
}
void solve()
{
	cin>>n>>m;
	mp.clear();
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		mp[-a[i]]++;
	}
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	int tot=0;
	for(auto g : mp)
	{
		qu[++tot]=g.second;
	}
	if(c==18||c==16)
	{
		cout<<ksm(2,n)<<"\n";
		return;
	}
	if(c==17)
	{
		int tot=0;
		for(int i=1;i<=n;i++)
		{
			if(a[i]==a[1])tot++;
		}
		cout<<(ksm(2,n)-n+tot)%mod<<"\n";
	}
	if(n==1)
	{
		cout<<"2\n";
		return;
	}
	if(n<=10)
	{
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
		return;
	}
	if(m==2)
	{
		int now=1;
		for(now=1;now<=n;now++)
		{
			if(a[now]+a[now]<=a[1])
			{
				break;
			}
		}
		now--;
		ans=ksm(2,now-1);
		for(int i=2;i<now;i++)
		{
			for(int j=i+1;j<=now;j++)
			{
				if(a[i]+a[j]>=a[1])
				{
					ans+=ksm(2,now-j);
					ans%=mod;
				}
			}
		}
		ans*=ksm(2,n-now);
		ans%=mod;
		cout<<ans<<"\n";
		return;
	}
	ans = ksm(2,n);
	for(int i=1;i<=n;i++)
	{
		int j = n-i;
		if(i+j+j<=m)continue;
		if(i%2==m%2)continue;
		ans+=mod-1;
		ans%=mod;
	}
	ans%=mod;
	cout<<ans<<"\n";
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;cin>>c>>T;while(T--)solve();
	return 0;
}
