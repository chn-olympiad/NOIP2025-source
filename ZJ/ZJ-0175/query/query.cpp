#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ull=unsigned long long;
const ll inf=0x3f3f3f3f3f3f3f3f;
const int N=50005;
ll a[N],s[N];
struct ST
{
	ll w[25][N];
	void init(ll n)
	{
		for(ll j=1;j<20;j++)
		{
			for(ll i=1;i<=n-(1<<j)+1;i++)
			{
				w[j][i]=max(w[j-1][i],w[j-1][i+(1<<(j-1))]);
			}
		}
	}
	ll query(ll l,ll r)
	{
		ll k=__lg(r-l+1);
		return max(w[k][l],w[k][r-(1<<k)+1]);
	}
}st,stA;
ll L[N],R[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		st.w[0][i]=s[i];
	}
	st.init(n);
	int q;
	cin>>q;
	bool AA=1;
	for(int z=1;z<=q;z++)
	{
		cin>>L[z]>>R[z];
		if(L[z]!=R[z])AA=0;
	}
	if(AA)
	{
		for(int z=1;z<=q;z++)
		{
			ll len=n-L[z]+1;
			for(ll i=1;i<=len;i++)
			{
				stA.w[0][i]=s[i+L[z]-1]-s[i-1];
			}
			stA.init(len);
			ull ans=0;
			for(ll i=1;i<=n;i++)
			{
				ll r1=max(i-L[z]+1,1ll),r2=min(i,len);
				if(r1>r2)break;
				ans^=1ull*i*stA.query(r1,r2);
			}
			cout<<ans<<'\n';
		}
		return 0;
	}
	for(int z=1;z<=q;z++)
	{
		ull ans=0;
		for(ll i=1;i<=n;i++)
		{
			ll res=-inf;
			for(ll l=max(i-R[z]+1,1ll);l<=i;l++)
			{
				ll r1=max(l+L[z]-1,i),r2=min(l+R[z]-1,n);
				if(r1>r2)break;
				res=max(res,st.query(r1,r2)-s[l-1]);
			}
			ans^=1ull*i*res;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
