#include<bits/stdc++.h>
#define ll long long
#define isdigit(c) (c>='0'&&c<='9')
#define pb push_back
#define mp make_pair
using namespace std;
inline ll read()
{
	ll s=0,p=1;
	char c=getchar();
	while(!isdigit(c)&&c!='-') c=getchar();
	if(c=='-') p=-1,c=getchar();
	while(isdigit(c)) s=s*10+(c-'0'),c=getchar();
	return s*p;
}
const ll MAXN=5e4+5;
ll n,a[MAXN],q,sum[MAXN],K[MAXN];
unsigned ll ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(ll i=1;i<=n;i++)
	{
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	while(q--)
	{
		ll L=read(),R=read();
		for(ll i=1;i<=n;i++) K[i]=-1e16;
		for(ll len=L;len<=R;len++)
			for(ll i=1;i<=n;i++)
				for(ll j=max(i-len+1,1LL);j<=min(i,n-len+1);j++)
					K[i]=max(K[i],sum[j+len-1]-sum[j-1]);
		ans=0;
		for(ll i=1;i<=n;i++) ans^=(unsigned ll)K[i]*(unsigned ll)i;
		printf("%llu\n",ans);
	}
	return 0;
}
