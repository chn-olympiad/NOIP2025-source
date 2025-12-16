#include <bits/stdc++.h>

using namespace std;

ifstream fin("query.in");
ofstream fout("query.out");
#define cin fin
#define cout fout
const int N = 1e4 + 10, Q = 130;

int ptr[N];
int n, a[N], s[N], f[N][N], g[N], ans[Q][N];

inline int sum(int l, int r)
{
	if (r > n) return -0x3f3f3f3f;
	return s[r] - s[l - 1];
}

signed main()
{
	cin >> n;
	for (int i =1; i <= n; i++) cin >>a[i], s[i] = s[i - 1] +a[i];
	int q; cin >> q;	
	memset(ans, -0x3f, sizeof ans);
	for (int len = 1; len <= n; len++)
	{
		deque<int> dq;
		for (int i = len; i <= n + len; i++)
		{
			while (!dq.empty() && i - dq.front() >= len) dq.pop_front();
			int v = sum(i - len +1, i);
			while (!dq.empty())
			{
				int p = dq.back();
				int vp = sum(p - len +1, p);
				if (v <= vp) break;
				dq.pop_back();
			}
			dq.push_back(i);
			int t = dq.front();
			f[len][i - len + 1] = sum(t - len +1, t);
//			printf("len = %d, f(%d) = %d\n", len, i - len + 1, f[i - len + 1]);
		}
	}
	for (int id = 1; id <= q; id++)
	{
		int l, r; cin >> l >> r;
		for (int i = 1; i <= n; i++) g[i] = -0x3f3f3f3f;
		for (int len = l; len <= r; len++)
		for (int j = 1; j <= n; j++) 
			g[j] = max(g[j], f[len][j]);
//			printf("ans(%d, %d) = %d\n", i, j, ans[i][j]);
		unsigned long long s = 0;
		for (unsigned long long j = 1; j <= n; j++)
		{
			s ^= (j * g[j]);
		}
		cout <<s <<'\n';
	}
}

