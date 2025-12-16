#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 5;
int n,q,a[N],s[N],f[N][25];
int query(int l,int r)
{
	r = min(n,r); 
	int t = log2(r - l + 1);
	return max(f[l][t],f[r - (1 << t) + 1][t]);
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i],s[i] = s[i - 1] + a[i],f[i][0] = s[i];
	for (int j = 1; (1 << j) <= n; j++)
		for (int i = 1; i + (1 << j) - 1 <= n; i++)
			f[i][j] = max(f[i][j - 1],f[i + (1 << j - 1)][j - 1]);
	cin >> q;
	while (q--)
	{
		int l,r,ll = 1,rr = 1;
		cin >> l >> r;
		unsigned long long ans = 0;
		for (int i = 1; i <= n - l + 1; i++)
		{
			int num = -1e18;
			rr = i;
			ll = max(1ll,i - r + 1);
			for (int j = ll; j <= rr; j++)
			{
				int al = j + l - 1,ar = j + r - 1;
				num = max(num,query(al,ar) - s[j - 1]);
			}
			ans ^= (unsigned long long)num;
		}
		cout << ans << endl;
	}
	return 0;
}
