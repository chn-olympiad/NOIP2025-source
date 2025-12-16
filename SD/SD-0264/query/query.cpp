bool M1;
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define look_memory cerr<<abs(&M1-&M2)/1024.0/1024<<"MB\n";

namespace syr
{
	const ll N = 5e4+10;
	ll n, q;
	ll a[N], s[N];
	void work()
	{
		cin>>n;
		for (ll i=1; i<=n; i++) {
			cin>>a[i];
			s[i] = s[i-1]+a[i];
		}
		cin>>q;
		for (ll i=1; i<=q; i++) {
			ll l, r; cin>>l>>r;
			ll ans = 0;
			for (ll j=1; j<=n; j++) {
				ll sum = 0;
				for (ll len=l; len<=r; len++) {
					for (ll st=j-len+1; st<=j && st+len-1<=n; st++) {
						ll ed = st+len-1;
						sum = max(sum, s[ed]-s[st-1]);
					}
				}
				ans = ans^(j*sum);
			}
			cout<<ans<<'\n';
		}
	}
}

bool M2;

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	look_memory;
	syr::work();
	return 0;
}

