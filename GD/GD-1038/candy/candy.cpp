#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=1e5+5;
const ll MOD=1e9+7;
const ll inf=LONG_LONG_MAX;
ll read()
{
	ll ans=0,f=1;
	char t=getchar();
	while(!isdigit(t))
	{
		if(t=='-')f=-1;
		t=getchar();
	}
	while(isdigit(t))
	{
		ans=(ans<<3)+(ans<<1)+(t^48);
		t=getchar();
	}
	return ans*f;
}
void write(ll x)
{
	if(x<0)putchar('-'),x=-x;
	if(x>9)
	{
		write(x/10);
	}
	putchar(x%10^48);
}
ll n,m,ans,a[MAXN],b[MAXN],c[MAXN],id[MAXN];
bool cmp1(ll x,ll y)
{
	return c[x]<c[y];
}
bool cmp2(ll x,ll y)
{
	return a[x]<a[y];
}
ll ss(ll x)
{
	if(x<0)return -inf;
	return x/c[id[1]]*2;
}
int main()
{
	freopen("candy7.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
		b[i]=read();
		c[i]=a[i]+b[i];
		id[i]=i;
	}
	if(n==1)
	{
		if(m%c[1]>=a[1])ans++;
		ans+=m/c[1]*2;
		write(ans);
		return 0;
	}
	sort(id+1,id+1+n,cmp1);
	sort(id+2,id+1+n,cmp2);
	ll t=inf,tt=inf;
	for(int i=2;i<n;i+=2)
	{
		if(a[id[i]]+a[id[i+1]]<c[id[1]]&&a[id[i]]+a[id[i+1]]<=m)
		{
			ans+=2;
			m-=a[id[i]]+a[id[i+1]];
			tt=a[id[i+1]];
		}
		else
		{
			t=a[id[i]];
			break;
		}
	}
	if(!(n&1)&&t==inf)t=a[id[n]];
	ans+=max(max(max(ss(m),max(ss(m+tt)-1,ss(m+tt-a[id[1]]))),ss(m-t)+1),max(ss(m-t-a[id[1]])+2,ss(m-a[id[1]])+1));
	write(ans);
	return 0;
}
