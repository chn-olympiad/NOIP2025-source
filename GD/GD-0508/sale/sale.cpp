#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5e3 + 7;
const int mod = 998244353;

int n, m;

ll a[N];

ll w[N];

ll val1[N];
ll val2[N];

int cnt1, cnt2;

int ans;

struct Node{ll val;int id;} b[N];

void Sol()
{
	cin >> n >> m;

	for(int i(1); i <= n; ++i)
		cin >> a[i], a[i] *= 2;

	sort(a + 1, a + n + 1, [&](int x, int y){return x > y;});

	for(int i(0); i < (1 << n); ++i)
	{
		cnt1 = cnt2 = 0;

		for(int j(1); j <= n; ++j)
			w[i] = ((1 << (j - 1)) & 1) + 1;

		for(int j(1); j <= n; ++j)
		{
			if(w[j] == 1)val1[++cnt1] = a[j];
			else val2[++cnt2] = a[j];

			b[j] = {a[j] / w[j], j};
		}

		sort(b + 1, b + 1 + n, [&](Node x, Node y){return x.val > y.val;});

		ll sum1(0);
		ll res1(0);

		ll sum2(0);
		ll res2(0);

		for(int j(1); j <= n; ++j)
		{
			if(sum1 + w[b[j].id] > m)continue;

			sum1 += w[b[j].id];
			res1 += a[b[j].id];
		}

		int tot(1);

		for(int j(1); j <= cnt2;)
		{
			if(sum2 + 2 > m)
			{
				if(sum2 + 1 <= m && tot <= cnt1)res2 += val1[tot];
				break;
			}

			if(val1[tot] + val1[tot + 1] > val2[j] && tot + 1 <= cnt1)
			{
				res2 += val1[tot] + val1[tot + 1];
				tot += 2;
				sum2 += 2;
			}
			else
			{
				res2 += val2[j];
				sum2 += 2;
				++j;
			}
		}

		if(sum2 <= sum1)ans++;
	}

	cout << ans << '\n';
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout); 
	cin.tie(0) -> ios::sync_with_stdio(false);

	int c, T;

	cin >> c >> T;

	while(T--)Sol();

	return 0;
}
