bool M1;
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define look_memory cerr<<abs(&M1-&M2)/1024.0/1024<<"MB\n";

namespace syr
{
	const ll N = 8010;
	ll t, n, m;
	vector <ll> v[N];
	void work()
	{
		cin>>t;
		while (t--) {
			cin>>n>>m;
			for (ll i=2; i<=n; i++) {
				ll x; cin>>x;
				v[x].push_back(i);
			}
			ll sum = 0;
			for (ll i=1; i<=n; i++) sum+=i;
			cout<<sum<<'\n';
		}
	}
}

bool M2;

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	look_memory;
	syr::work();
	return 0;
}

