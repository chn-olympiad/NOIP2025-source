#include<bits/stdc++.h>
#define ll __int128
#define ull unsigned long long
#define db double
#define N 100010

using namespace std;

inline ll read()
{
	ll x=0,f=1; //a 
	char ch=getchar();
	while(ch>'9'||ch<'0')
	{
		if(ch=='-')f=-1;
		ch=getchar(); 
	}
	while(ch>='0'&&ch<='9')
	x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}

void write(ull x)
{
	if(x<0)putchar('-'),x=-x;
	if(x>=10)write(x/10);
	putchar(x%10+'0');
}

ll n;
ll a[N];
ll q;
ll sum[3001][3001];
ll L,R;
ull hc[N];
ull ans;

inline void clear()
{
	memset(hc,0,sizeof(hc));
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(ll i=1;i<=n;i++)
	{
		sum[i][i]=a[i]=read();
	}
	q=read();
	for(ll i=1;i<=n;i++)
	{
		for(ll j=i+1;j<=n;j++)
		{
			sum[i][j]=sum[i][j-1]+a[j];
		}
	}
	while(q--)
	{
		clear();
		L=read();
		R=read();
		for(ll i=1;i<=n;i++)
		{
			ll maxn=-LONG_LONG_MAX;
//			ll hc1,hc2;
//			if(i-R+1>=1)hc1=i-R+1;
//			else hc1=1;
//			if(i+R-1<=n)hc2=i+R-1;
//			else hc2=n;
			for(ll len=L;len<=R;len++)
			{
				for(ll j=max(i-len+1,(ll)1);j<=i;j++)
				{
					maxn=max(maxn,sum[j][min(j+len-1,(ll)n)]);
				}
			}
			hc[i]=maxn;
		}
		ans=hc[1];
		for(ll i=2;i<=n;i++)
		{
			ans^=(ull)((ull)i*hc[i]);
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}

 
