
#include <bits/stdc++.h>
using namespace std;

const int N = 8010;
int t, n, m, p[N], ch[N], res;

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		res = 0;
		for (int i = 1; i <= n; ++i) ch[p[i]] = 0;
		for (int i = 2; i <= n; ++i)
		{
			cin >> p[i], ++ch[p[i]];
			if (p[i] != 1 && ch[p[i]] > res) res = ch[p[i]];
		}
		if (m <= 2)
			for (int i = 2; i <= n; ++i)
				if (p[i] == 1) res += ch[i] ? ch[i] + 2 : 1;
		cout << res + 2 << endl;
	}
	return 0;
}

