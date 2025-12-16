#include<algorithm>
#include<iostream>
#include<cstdio>
#include<vector>
#include<queue>
#define ll long long
#define MOD 998244353
#define Hoshino 520520520520ll
inline void write(unsigned ll x)
{
	if(x<0)putchar(45),x=-x;
	if(x>9)write(x/10);
	putchar(x%10^48);
}
inline ll read()
{
	ll x=0;char a=getchar();bool c=0;
	for(;a<'0'||a>'9';a=getchar())c|=a==45;
	for(;a>='0'&&a<='9';a=getchar())x=(x<<3)+(x<<1)+(a^48);
	return c?-x:x;
}
#define R read()
using namespace std;

ll n,q;
ll a[50002];
ll st[50002][22];

inline void init()
{
	for(ll i=1;i<=n;++i)st[i][0]=a[i];
	for(ll j=1;j<=20;++j)
		for(ll i=1;i<=n;++i)
			if(i+(1<<(j-1))<=n)
				st[i][j]=st[i][j-1]+st[i+(1<<(j-1))][j-1];
}
inline ll Query(ll l,ll r)
{
	ll ret=0;++r;
	for(ll j=20;j>=0;--j)if(l+(1<<j)<=r)ret+=st[l][j],l+=(1<<j);
	return ret;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	n=R;
	for(ll i=1;i<=n;++i)a[i]=R;
	init();
//	for(ll i=1;i<=n;++i){for(ll j=0;j<=2;++j)cout<<st[i][j]<<"  ";cout<<endl;}
	q=R;
	for(ll i=1;i<=q;++i)
	{
		ll l=R,r=R;
		unsigned ll ans=0;
		for(ll j=1;j<=n;++j)
		{
			ll maxn=-Hoshino;
			for(ll x=1;x<=j;++x)
			{
				for(ll y=j;y<=n;++y)
				{
					if(y-x+1>=l&&y-x+1<=r)
					{
//						cout<<x<<"-"<<y<<":"<<Query(x,y)<<endl;
						maxn=max(maxn,Query(x,y));
					}
				}
			}
			unsigned ll K=maxn;
			ans=ans^((unsigned ll)j*K);
		}
		write(ans),putchar(10);
	}
	return 0;
}

/*

100+8+0+5=113
AFOed from 12:57 2025-11-29 NOIP2025

*/
