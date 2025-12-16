//暴力吧 暴力就一点。 12tps
#include<bits/stdc++.h>
#define get_r cerr << '\n' << (&Med-&Mst) / 1048576.0 << "MB\n";
using namespace std;
typedef long long ll;
bool Mst;
const int N = 5e4+10;
const int MOD = 998244353;
int c, t;
ll n, m, a[N];
struct node{
	ll yuan, w, id;
	double xing;
}tang[N];
bool cmp(node x, node y)
{
	if(x.xing == y.xing)
	{
		if(x.yuan == y.yuan) return x.id < y.id;
		return x.yuan > y.yuan;
	}
	return x.xing > y.xing;
}
bool cmp2(node a, node b)
{
	return a.yuan > b.yuan;
}
void sol()
{
	ll ans = 0;
	cin >> n >> m;
	memset(a, 0, sizeof(a));
	for(int i = 1; i <= n; ++i)
	{
		cin >> a[i];
		tang[i].yuan = a[i];
		tang[i].id = i;
	}
	for(ll i = 0; i < (1 << n); ++i)
	{
		ll res = 0, tot = 0, nm = m;
		for(ll j = 0; j < n; ++j)
		{
			if((i >> j) & 1)//=2
			{
				tang[j+1].w = 2;
			}
			else tang[j+1].w = 1;
			tang[j+1].xing = tang[j+1].yuan / tang[j+1].w;
		}
		sort(tang+1, tang+n+1, cmp);
		for(int k = 1; k <= n; ++k)
		{
			if(nm >= tang[k].w)
			{
				res += tang[k].yuan;
				nm -= tang[k].w;
			}
		}
		nm = m;
		sort(tang+1, tang+n+1, cmp2);
		for(int k = 1; k <= n; ++k)
		{
			if(nm >= tang[k].w)
			{
				tot += tang[k].yuan;
				nm -= tang[k].w;
			}
		}
//		cout << res << ' ' << tot << '\n';
		if(res >= tot) ans = (ans + 1) % MOD;
	}
	cout << ans << '\n';
}
bool Med;
int main()
{
//	freopen("sale4.in", "r", stdin);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(nullptr) -> ios::sync_with_stdio(false);
	cin >> c >> t;
	while(t--)
	{
		sol();
	}
	return 0;
}

