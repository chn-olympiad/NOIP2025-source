#include<bits/stdc++.h>
#define ll long long 
#define ull unsigned long long
#define pii pair<int,int>
#define pll pai<ll,ll>
#define fir first
#define sec second
int lowbit(int x)
{
	return (x&(-x));
}

ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}

using namespace std;
const int maxn=1e5+9;
ll x[maxn],y[maxn];
void solve()
{
	int n;
	ll m;
	n=read();m=read();
	ll c=1e18;
	for(int i=1;i<=n;i++)
	{
		x[i]=read();y[i]=read();
		c=min(c,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	ll ans=m/c*2;
	ll sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=x[i];
		if(m-sum>=0)ans=max(ans,i+(m-sum)/c*2);
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T=1;
	while(T--)solve();
} 
