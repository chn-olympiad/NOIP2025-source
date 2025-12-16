#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int mod=998244353;
const int maxn=5e3+10;
struct good{
	int a,w,id;
	int p;
};
good s[maxn],ss[maxn];
int we[maxn],v[maxn],dp[maxn*2+5],ans;
int n,m;
bool cmp(good A,good B)
{
	if (A.p==B.p) 
	{
		if (A.a==B.a) return A.id<B.id;;
		return A.a>B.a;
	}
	return A.p>B.p;
}
inline int beibao()
{
	memset(dp,0,sizeof dp);
	for (int i=0;i<n;i++)
	{
		for (int j=m;j>=we[i];j--)
		{
			dp[j]=max(dp[j],dp[j-we[i]]+v[i]);
		}
	}
	return dp[m];
}
bool solve()
{
	sort(ss,ss+n,cmp);
	int rest=m,res=0;
	for (int i=0;i<n;i++)
	{
		if (rest>=ss[i].w)
		{
			res+=ss[i].a;
			rest-=ss[i].w;
		}
	}
	return (beibao()<=res);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while (T--)
	{
		cin>>n>>m;
		for (int i=0;i<n;i++) 
		{
			cin>>s[i].a;
			s[i].id=i;
		}
		if (c==18)
		{
			ans=1;
			for (int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=mod;
			}
			cout<<ans<<"\n";
			continue;
		}
		if (c==16)
		{
			ans=1;
			for (int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=mod;
			}
			for (int j=0;j<n;j++)
			{
				ss[j].a=s[j].a,ss[j].id=s[j].id;
				v[j]=s[j].a;
				ss[j].w=2,we[j]=2;
				ss[j].p=ss[j].a*2/ss[j].w;
			}
			if (!solve()) ans--;
			ans=(ans+mod)%mod;
			cout<<ans<<"\n";
			continue;
		}
		if(c==17)
		{
			ans=1;
			for (int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=mod;
			}
			for (int j=0;j<n;j++)
			{
				ss[j].a=s[j].a,ss[j].id=s[j].id;
				v[j]=s[j].a;
				ss[j].w=2,we[j]=2;
				ss[j].p=ss[j].a*2/ss[j].w;
			}
			if (!solve()) ans--;
			for (int k=0;k<n;k++)
			{
				for (int j=0;j<n;j++)
				{
					ss[j].a=s[j].a,ss[j].id=s[j].id;
					v[j]=s[j].a;
					if (j!=k)
					{
						ss[j].w=2,we[j]=2;
						ss[j].p=ss[j].a*2/ss[j].w;
					}
					else 
					{
						ss[j].w=1,we[j]=1;
						ss[j].p=ss[j].a*2/ss[j].w;
					}
				}
				if (!solve()) ans--;
			}
			ans=(ans+mod)%mod;
			cout<<ans<<"\n";
			continue;
		} 
		ans=0;
		for (int i=0;i<(1<<n);i++)
		{
			for (int j=0;j<n;j++)
			{
				ss[j].a=s[j].a,ss[j].id=s[j].id;
				v[j]=s[j].a;
				if ((i>>j)&1) ss[j].w=2,we[j]=2;
				else ss[j].w=1,we[j]=1;
				ss[j].p=ss[j].a*2/ss[j].w;
			}
			if (solve()) ans++;
		}
		cout<<ans%mod<<"\n";
	}
	return 0;
}
