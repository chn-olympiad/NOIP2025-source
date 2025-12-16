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

inline void prt(__int128 x)
{
	if (x<0) putchar('-'),prt(-x);
	else if (x<=9) putchar(x^48);
	else prt(x/10),putchar((x%10)^48);
}

const int maxn=5e4+10;
const ll INF=1e18+10;

int n,q,L,R;
__int128 mod=1,ans;
__int128 a[maxn],sum[maxn],k[maxn];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	n=read();
	for (int i=1;i<=n;i++)
	{
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	for (int i=1;i<=64;i++) mod*=2;
	q=read();
	while (q--)
	{
		L=read();R=read();ans=0;
		for (int i=1;i<=n;i++) k[i]=-mod;
		for (int len=L;len<=R;len++)
		{
			for (int l=1;l<=n-len+1;l++)
			{
				int r=l+len-1;
				for (int i=l;i<=r;i++)
				{
					k[i]=max(k[i],sum[r]-sum[l-1]);
				}
			}
		}
		for (int i=1;i<=n;i++)
		{
			ans^=(i*k[i]+mod)%mod;
		}
		prt(ans);putchar('\n');
	}
	
	return 0;
}
