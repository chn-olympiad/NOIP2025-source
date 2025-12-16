#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=50004;
//const ull MOD=18446744073709551616;
ll n,Q;
ll a[N],s[N];
ll sum[N];
ll ans[N];
ull aans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>Q;
	for(int q=1;q<=Q;q++)
	{
		int L,R;
		cin>>L>>R;
		aans=0;
		for(int i=1;i<=n-L+1;i++)
		{
			sum[i]=s[i+L-1]-s[i-1];
			ans[i]=0;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=i-L+1;j<=min(ll(i),n-L+1);j++)
			  ans[i]=max(ans[i],sum[j]);
			aans=aans^(ans[i]*i);
		}
		cout<<aans<<endl;
	}
    return 0;
}
