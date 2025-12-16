#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
const ll N=5005;
struct Node{
	ll a,b,id;
	double k;
}d[N];
ll n,m,ans,a[N],c,t,b[N],dp[N<<1],bb[N];
bool cmp(Node a,Node b)
{
	if(a.k!=b.k)
	{
		return a.k>b.k;
	}
	if(a.a!=b.a)
	{
		return a.a>b.a;
	}
	return a.id<b.id;
}
ll pow(ll a,ll b)
{
	ll s=1;
	while(b)
	{
		if(b&1)
		{
			s=s*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return s%mod; 
}
ll ef(ll x)
{
	ll l=1,r=n,ans=0;
	while(l<=r)
	{
		ll mid=(l+r)>>1;
		if(a[mid]<x)
		{
			l=mid+1;
			ans=mid;
		}
		else
		{
			r=mid-1;
		}
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		ll f=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			d[i].a=a[i];
			d[i].id=i;
			d[i].k=a[i];
			if(i>=2&&a[i]!=a[i-1])
			{
				f=-1;
			}
		}
		if(m==2*n-1||f==0)
		{
			cout<<pow(2ll,n)<<endl;
			continue;
		}
		if(m==2)
		{
			ll ans=pow(2ll,n);
			sort(a+1,a+n+1);
			double p=a[n];
			p/=2;
			ll cnt=0;
			for(int i=1;i<n;i++)
			{
				if(a[i]>p)
				{
					cnt=(cnt+pow(2ll,ef(a[n]-a[i])))%mod;
				}
			}
			cout<<(ans-cnt+mod)%mod<<endl;
			continue;
		}
		if(n<=20)
		{
			int cnt=0;
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=1;j<=m;j++)
				{
					dp[j]=0;
				}
				for(int j=1;j<=n;j++)
				{
					d[j].a=a[j];
					d[j].id=j;
				}
				int s=i,s2=i;
				for(int j=1;j<=n;j++)
				{
					d[j].b=s%2+1;
					d[j].k=d[j].a*1.0/d[j].b;
					bb[j]=d[j].b;
//					cout<<d[j].b<<" ";
					s/=2;
				}
				sort(d+1,d+n+1,cmp);
				ll ans1=0;
				ll p=m;
				for(int j=1;j<=n;j++)
				{
					if(p<=0)
					{
						break;
					}
					if(p<d[j].b)
					{
						continue;
					}
					p-=d[j].b;
					ans1+=d[j].a;
				}
				for(int j=1;j<=n;j++)
				{
					for(int k=m;k>=d[j].b;k--)
					{
						dp[k]=max(dp[k],dp[k-d[j].b]+d[j].a);
					}
				}
//				cout<<":"<<ans1<<dp[m];
				if(ans1==dp[m])
				{
					cnt++;
//					cout<<"T";
				}
//				else
//				{
//					cout<<s2<<":";
//					for(int j=1;j<=n;j++)
//					{
//						cout<<bb[j]<<" ";
//					}
//					cout<<":"<<ans1<<dp[m];
//					cout<<"F\n";
//				}
//				cout<<endl;
			}
			cout<<cnt<<endl;
		}
		else
		{
			cout<<pow(2,n)<<endl;
		}
	}
	return 0;
}
