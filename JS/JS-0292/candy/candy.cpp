#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 10;
using ll = long long;

struct node {
	ll x, y;
	friend bool operator < (const node &A, const node& B)
	{
		return A.x + A.y < B.x + B.y;
	}
} a[N];

ll n, m;

bool cmp(node &a, node &b)
{
	return a.x < b.x;
}

int main()
{
	cin.tie(nullptr) -> sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i ++ )
		cin >> a[i].x >> a[i].y;
	sort (a + 1, a + 1 + n);
	ll k = a[1].x + a[1].y;
	ll ans = 0;
	sort(a + 1, a + 1 + n,cmp);
	for (int j = 0; j <= 50; j ++ )
	{
		ll curm = m;
		ll res = (curm / k)*2 - 2*j;
		curm = (curm % k) + j * k;
		for (int i = 1; i <= n; i ++ )
		{
			if (curm >= a[i].x)
			{
				res ++;
				curm -= a[i].x;			
			} else break;
		}
		ans = max(ans, res);
	}
	cout << ans;
	


	return 0;
}