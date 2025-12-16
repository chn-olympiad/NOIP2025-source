#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 10001, mod = 998244353;
int n, tree[N];
int B(int x)
{
	return x & (-x);
}
void add(int x, int y)
{
	for(int i = x; i; i -= B(i))
	{
		tree[i] += y;
	}
}
int find(int x)
{
	int ans = 0;
	for(int i = x; i <= n; i += B(i))
	{
		//cout << tree[i] << "x\n";
		ans += tree[i];
	}
	return ans;
}
int query(int l, int r)
{
	return find(l) - find(r + 1);
}
signed main()
{
//	freopen(".in", "r", stdin);
//	freopen(".out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++)
	{
		int x;
		cin >> x;
		add(i, x);
	}
	int T;
	cin >> T;
	while(T--)
	{
		int L, R, ans = 0;
		cin >> L >> R;
		for(int i = 1; i <= n; i++)
		{
			for(int j = L; j <= R; j++)
			{
				if(i + j - 1 > n)
				{
					break;
				}
				ans = max(ans, query(i, i + j - 1));
			}
		}
		cout << ans;
	}
}
