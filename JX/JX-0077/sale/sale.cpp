#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e3, MOD = 998244353;
inline int read()
{
	char c;
	int sign = 1, ret = 0;
	while((c = getchar()) > '9' || c < '0')
	{
		if(c == '-') sign = -1;
	}
	while(c >= '0' && c <= '9')
	{
		ret = ret * 10 + c - '0';
		c = getchar();
	}
	return ret * sign;
}
inline int modadd(int tpp)
{
	return tpp + 1 >= MOD ? 0 : tpp+1;
}
int n, m, KT;
int a[N], ans = 0, tp, rt1, rt2;
int bag[N];
float w[N], maxn;
int indx, cnt;
void solve()
{
	bool flagA = 1;
	ans = 0;
	n = read();m = read();
	for(int i = 1; i <= n; i++)
	{
		a[i] = read();
		if(i > 1 && a[i] != a[i - 1]) flagA = 0;
	}
	if(flagA == 1)
	{
		for(int i = 1; i <= n; i++)
		{
			ans = (ans << 1) % MOD;
		}
		cout << ans << endl;
		return;
	}
	for(int i = 0; i < (1 << n); i++)
	{
		//cout << i << endl;
		for(int j = 1; j <= n; j++)
		{
			int js = (1 << (j - 1)) & i;
			if(js > 0) w[j] = 1.0 * a[j] / 2;
			else w[j] = a[j] * 1.0;
		}
		//for(int j = 1; j <= n; j++) cout << w[j] << " ";
		//cout << endl;
		tp = m;rt1 = 0;rt2 = 0;
		memset(bag, 0, sizeof(bag));
		maxn = 0.0;
		cnt = 0;
		while(tp > 0 && cnt <= n)
		{
			//cout << "&";
			cnt++;
			maxn = 0;
			for(int j = 1; j <= n; j++)
			{
				int tpm = (i >> (j - 1)) & 1;
				//cout << j << "T: " << tpm << " ";
				if(tp < tpm + 1) continue;
				if(w[j] > maxn)
				{
					maxn = w[j];
					indx = j;
				}
				else if(w[j] == maxn && a[j] > a[indx])
				{
					indx = j;
				}
			}
			if(maxn == 0) break;
			rt1 += a[indx];
			w[indx] = 0;
			tp -= ((i >> (indx - 1)) & 1) + 1;
		}
		for(int j = 1; j <= n; j++)
		{
			for(int q = m; q >= 1; q--)
			{
				int tmpw = (i >> (j - 1)) & 1;
				if(q > tmpw) bag[q] = max(bag[q], bag[q - tmpw - 1] + a[j]);
				rt2 = max(rt2, bag[q]);
			}
		}
		//cout << rt1 << ": " << rt2 << endl;
		if(rt1 == rt2) ans = modadd(ans);
	}
	printf("%lld\n", ans);
}
signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int T;
	KT = read();
	T = read();
	while(T--)
	{
		solve();
	}
	return 0;
}
