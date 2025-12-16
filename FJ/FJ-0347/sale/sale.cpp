#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int _=1e6+5,mod=998244353;
ll n,m,ans,a[_];
ll d[_],dp[_];
void read(ll &x)
{
	 char c=getchar();
	 ll sum=0,f=1;
	 while(c<'0'||c>'9')
	 {
		 if(c=='-') f=-1;
		 c=getchar();
	 }
	 while('0'<=c&&c<='9')
	 {
		 sum=sum*10+c-'0';
		 c=getchar();
	 }
	 x=sum*f;
}
ll ksm(ll x,ll y)
{
	ll sum=1;
	while(y>0)
	{
		if(y&1) sum=sum*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return sum;
}
ll c_(ll x,ll y)//从x个数里选y个 
{
	ll sum=1,qwq=1;
	for(ll i=x;i>x-y;i--) sum=sum*i%mod;
	for(ll i=2;i<=y;i++) qwq=qwq*i%mod;
	return (sum/qwq)%mod;
}
void dfs(int x)
{
	if(x>n)
	{
		fill(dp,dp+1+m,0);
		for(int i=1;i<x;i++)
		{
//			cout<<d[i]<<" ";
			for(int j=m;j>=d[i];j--) dp[j]=max(dp[j],dp[j-d[i]]+a[i]);
		}
//		cout<<"\n";
		priority_queue<pair<double,ll> > q;
		for(int i=1;i<x;i++) q.push({1.0*a[i]/d[i],d[i]});
		ll sum=0,qwq=m;
		while(!q.empty())
		{
			if(qwq<q.top().second)
			{
				q.pop();
				continue;
			}
			qwq-=q.top().second;
			sum+=q.top().first*q.top().second;
			q.pop();
		}
//		cout<<sum<<" "<<dp[m]<<"\n";
		if(sum==dp[m])
		{
			ans=(ans+1)%mod;
//			cout<<"YES\n";
		}
		return;
	}
	d[x]=1;
	dfs(x+1);
	d[x]=2;
	dfs(x+1);
}
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,t;
	read(c),read(t);
	while(t--)
	{
		ans=0;
		read(n),read(m);
		for(int i=1;i<=n;i++)
		{	
			read(a[i]);
		}
		if(m==2*n-1)
		{
			cout<<ksm(2,n)<<"\n";
			continue;
		}
//		if(m==2)
//		{
//			priority_queue<pair<double,ll> > q;
//			for(int i=1;i<=n;i++)
//			{
//				q.push({1.0*a[i],1});
//				q.push({1.0*a[i]/2,2});
//			}
//			ll sum=0;
//			while(!q.empty())
//			{
//				if(q.top().second==1) sum++,q.pop();
//				else break;
//			}
//			ll qwq=0;
//			for(ll i=2;i<=sum;i++) qwq=(qwq+c_(sum,i)%mod)%mod;
//			cout<<(ksm(2,n)-qwq+mod)%mod<<"\n";
//			continue;
//		}
		if(n<=300)
		{
			dfs(1);
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5

a[i]性价比 
a[i]>a[i+1]>a[i+2];
a[i]+a[i+2]<a[i+1]*2

*/
