#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5010;
const int mod=998244353;
typedef pair<double,ll> pii;
typedef pair<int,int> pin;
typedef pair<pii,pin> piii;
ll ans,a[N],mx,mxx;
int n,m,w[N];
piii p[N],P[N];
bool flaga,f[N];
bool cmp(piii x,piii y)
{
	if(x.first.first==y.first.first)return x.first.second>y.first.second;
	return x.first.first>y.first.first;
}
bool cmp1(piii x,piii y)
{
	return x.first.second>y.first.second;
}
bool cmp2(piii x,piii y)
{
	if(x.second.first!=y.second.first)return x.second.first<y.second.first;
	return x.first.second>y.first.second;
}
ll fastpow(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans%mod;
}
void dfs(int step)
{
	if(step==n+1)
	{
		int sum=m;
		ll num=0,mxx=0;
		for(int i=1;i<=n;i++)
		{
			f[i]=0;
			p[i].second.second=i;
			p[i].second.first=w[i];
			p[i].first.second=a[i];
			p[i].first.first=p[i].first.second*1.0/p[i].second.first;
		}
		sort(p+1,p+1+n,cmp);
		for(int i=1;i<=n;i++)
		{
			if(sum>=p[i].second.first)
			{
				sum-=p[i].second.first;
				num+=p[i].first.second;
			}
			if(!sum)break;
		}
		if(num==mx)
		{
			ans++;
			if(ans>=mod)ans-=mod;
			return;
		}
		sort(p+1,p+1+n,cmp1);
		priority_queue<ll,vector<ll>,greater<ll> >q;
		sum=m;
		for(int i=1;i<=n;i++)
		{
			if(sum>=p[i].second.first)
			{
				int id=p[i].second.second;
				f[id]=1;
				sum-=p[i].second.first;
				mxx+=p[i].first.second;
				if(p[i].second.first==2)q.push(p[i].first.second);
			}
			if(!sum)break;
		}
		ll last=0;
		sort(p+1,p+1+n,cmp2);
		for(int i=1;i<=n;i++)
		{
			if(p[i].second.first==2)break;
			if(q.empty())break;
			int id=p[i].second.second;
			if(f[id])continue;
			if(!last)
			{
				last=p[i].first.second;
				continue;
			}
			else
			{
				if(last+p[i].first.second>q.top())
				{
					mxx+=last+p[i].first.second-q.top();
					q.pop();
					if(q.empty())break;
					last=0;
				}
				else break;
			}
		}
		/*for(int i=1;i<=n;i++)cout<<(ll)p[i].first.first<<" "<<p[i].first.second<<" "<<p[i].second.first<<"\n";
		cout<<num<<" "<<mxx<<"\n\n";*/
		if(num==mxx)
		{
			ans++;
			if(ans>=mod)ans-=mod;
			return;
		}
		return;
	}
	w[step]=1;
	dfs(step+1);
	w[step]=2;
	dfs(step+1);
}
void solve()
{
	ans=mx=flaga=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		mx+=a[i];
		if(a[i]!=a[1])flaga=1;
	}
	//cout<<mx<<"\n\n";
	if(!flaga)
	{
		printf("%lld\n",fastpow(2,n)%mod);
		return;
	}
	if(n<=10)
	{
		dfs(1);
		printf("%lld\n",ans%mod);
		return;
	}
	if(m==2*n-1 or m==2*n-2)
	{
		printf("%lld\n",fastpow(2,n)%mod);
		return;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id,t;
	cin>>id>>t;
	while(t--)solve();
	return 0;
}
