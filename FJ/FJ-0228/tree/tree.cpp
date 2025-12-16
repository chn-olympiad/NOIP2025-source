#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct huangba{
	ll data, father;
	vector<ll> child;
} *p;
ll n, m, __;
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%lld", &__);
	for (ll _ = 1; _ <= __; _ ++)
	{
		scanf("%lld%lld", &n, &m);
		p = new huangba[n + 1]();
		for (ll i = 2; i <= n; ++ i)
		{
			scanf("%lld", &p[i].father);
			p[p[i].father].child.push_back(i);
		}
		delete[] p;
	}
	return 0;
}
