// query.cpp
// 5pts

// 11:06 Start coding.

#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
ll n,q;
ll a[500009],f[500009];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		f[i]=f[i-1]+a[i];
	}
	scanf("%lld",&q);
	for(int i=1;i<=q;i++){
		ll l,r;
		scanf("%lld %lld",&l,&r);
		ull ans = 0;
		for(ll j=1;j<=n;j++){
			ll maxj = -0x3f3f3f3f3f3f3f3f;
			for(ll k=max(j-r+1,1LL);k<=j;k++){
				for(ll m = max(k+l-1,j);m<=min(k+r-1,n);m++)
					maxj = max(maxj,f[m]-f[k-1]);
			}
			//cout<<maxj<<" ";
			ans ^= (ull)(j*maxj);
		}
		cout<<ans<<endl;
	}
    return 0;
}
