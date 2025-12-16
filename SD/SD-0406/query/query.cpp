#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll qr()
{
	ll flag=1,sum=0;
	char ch=getchar();
	for(;!isdigit(ch);flag=(ch=='-')?-1:1,ch=getchar());
	for(;isdigit(ch);sum=sum*10+ch-'0',ch=getchar());
	return flag * sum;
}
inline ll mx(ll x,ll y)
{
	return x > y ? x : y;
}
ll n,q,ans;
ll a[50002],sum[50002];
int main()
{
	ll i,j;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=qr();
	for(i=1;i<=n;i++)  a[i]=qr(),sum[i]=sum[i-1]+a[i];
	q=qr();
	while(q--)
	{
		ll l,r;
		l=qr(),r=qr();
		for(i=1;i<=n;i++)
		{
			ll mm=-1e18,s=0;
			for(j=mx(1,i-l+1);j+l-1<=n;j++)
			s=sum[j+l-1]-sum[j-1];
			mm=mx(mm,s);
			ans^=(i*mm);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
