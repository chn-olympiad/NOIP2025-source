#include<bits/stdc++.h>
# define int long long
# define ull unsigned long long
# define rep(i, j, k) for (int i = j; i <= k; ++i)
# define N 50005
using namespace std;

int n, q, lg[N], a[N], pre[N], fa[N], fpre[N], ans[N], c;
int stk[N], le, re, bst[N];
int plc[N][17][17];
void clr(){rep(i, 1, n) ans[i] = -1000000000000LL;}
void solve(int l, int r)
{
	le = 1, re = 0;
	int pos = l;
	rep(i, 1, n - l + 1)
	{
		while (pos <= n && pos <= i + r - 1)
		{
			for (; le <= re && pre[stk[re]] <= pre[pos]; --re);
			stk[++re] = pos++;
		}
		if (le <= re && stk[le] < i + l - 1) ++le;
		bst[i] = pre[stk[le]] - pre[i - 1];// cout << i << ' ' << stk[le] << ' ' << pre[stk[le]] << ' ' << pre[i - 1] << endl;
	}
//	cout << "HUI" << endl; rep(i, 1, n - l + 1) cout << bst[i] << ' '; cout << endl;
	le = 1, re = 0;
	pos = 1;
	rep(i, 1, n)
	{
		while (pos <= n - l + 1 && pos <= i)
		{
			for (; le <= re && bst[stk[re]] <= bst[pos]; --re);
			stk[++re] = pos++;
		}
		if (le <= re && stk[le] <= i - l) ++le;
		ans[i] = max(ans[i], bst[stk[le]]);
	}
//	cout << "RURRURUR" << endl; rep(i, 1, n) cout << ans[i] << endl;




	le = 1, re = 0;
	pos = l;
	rep(i, 1, n - l + 1)
	{
		while (pos <= n && pos <= i + r - 1)
		{
			for (; le <= re && fpre[stk[re]] <= fpre[pos]; --re);
			stk[++re] = pos++;
		}
		if (le <= re && stk[le] < i + l - 1) ++le;
		bst[i] = fpre[stk[le]] - fpre[i - 1];// cout << i << ' ' << stk[le] << ' ' << fpre[stk[le]] << ' ' << fpre[i - 1] << endl;
	}
//	cout << "HUI" << endl; rep(i, 1, n - l + 1) cout << bst[i] << ' '; cout << endl;
	le = 1, re = 0;
	pos = 1;
	rep(i, 1, n)
	{
		while (pos <= n - l + 1 && pos <= i)
		{
			for (; le <= re && bst[stk[re]] <= bst[pos]; --re);
			stk[++re] = pos++;
		}
		if (le <= re && stk[le] <= i - l) ++le;
		ans[n - i + 1] = max(ans[n - i + 1], bst[stk[le]]);
	}
//	cout << "RURRURUR" << endl; rep(i, 1, n) cout << ans[i] << endl;
}
void jie(){/*rep(i, 1, n) cout << ans[i] << ' '; cout << endl;*/ ull as = 0; rep(i, 1, n) as ^= ((ull) (i) * (ull) (ans[i])); cout << as << '\n';}
signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> n; clr();
	rep(i, 2, n) lg[i] = lg[i >> 1] + 1;
	rep(i, 1, n) cin >> a[i], fa[n - i + 1] = a[i], pre[i] = pre[i - 1] + a[i];
	rep(i, 1, n) fpre[i] = fpre[i - 1] + fa[i];
	for (int k = 1; 2 * k - 1 <= n; k *= 2) {clr(); solve(k, 2 * k - 1); c = lg[k];
	/*cout << "dsfds" << c << ' ' << k << endl;*/ rep(i, 1, n) plc[i][c][c] = ans[i];}//, cout << ans[i] << ' '; cout << endl;}
	rep(i, 1, n) rep(j, 0, c) rep(k, j + 1, c) plc[i][j][k] = max(plc[i][j][k - 1], plc[i][k][k]);
	cin >> q;
	while (q--)
	{
		clr();
		int l, r; cin >> l >> r;
		if (lg[l] == lg[r]) {solve(l, r); jie(); continue;}
		solve(l, (1 << (lg[l] + 1)) - 1); solve(1 << lg[r], r); if (lg[l] + 1 < lg[r]) rep(i, 1, n) ans[i] = max(ans[i], plc[i][lg[l] + 1][lg[r] - 1]); jie();
	}

	return 0;
}