#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
#define ld long double

inline ll read()
{
	ll x=0,f=1;
	char ch=' ';
	while (ch<'0'||ch>'9')
	{
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while ('0'<=ch&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

const int maxn=5000+10;
const int mod=998244353;

int C,T;
int n,m;
ll ans;
ll a[maxn],dp[maxn*2];

struct Candy
{
	ll a,w,id;
}c[maxn];

bool cmp(Candy a,Candy b)
{
	if (a.a*1.0/a.w!=b.a*1.0/b.w) return a.a*1.0/a.w>b.a*1.0/b.w;
	else if (a.a!=b.a) return a.a>b.a;
	else return a.id<b.id;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	C=read();T=read();
	while (T--)
	{
		n=read();m=read();
		ans=0;
		for (int i=1;i<=n;i++)
		{
			a[i]=read();
			c[i].id=i;
		}
		for (int S=0;S<(1<<n);S++)
		{
			for (int i=0;i<n;i++)
			{
				c[i+1].w=((S>>i)&1)+1;
				c[i+1].a=a[i+1];
			}
			for (int j=0;j<=m;j++)
			{
				dp[j]=0;
			}
			for (int i=1;i<=n;i++)
			{
				for (int j=m;j>=c[i].w;j--)
				{
					dp[j]=max(dp[j],dp[j-c[i].w]+c[i].a);
				}
			}
			sort(c+1,c+n+1,cmp);
			ll Rmoney=m,Rans=0;
			for (int i=1;i<=n;i++)
			{
//				cout<<c[i].a<<" "<<c[i].w<<" "<<c[i].a/c[i].w<<"\n";
				if (Rmoney>=c[i].w)
				{
					Rmoney-=c[i].w;
					Rans+=c[i].a;
				}
			}
			if (dp[m]==Rans) ans=(ans+1)%mod;
//			else
//			{
//				for (int i=1;i<=n;i++)
//				{
//					cout<<c[i].a<<" "<<c[i].w<<" "<<c[i].a/c[i].w<<"\n";
//				}
//				for (int j=1;j<=m;j++) cout<<dp[j]<<" ";cout<<Rans<<"\n";
//			}
//			cout<<"kkk\n";
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
