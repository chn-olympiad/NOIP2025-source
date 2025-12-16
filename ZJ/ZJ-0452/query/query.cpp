#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef unsigned long long ULL;
const int N = 5e4 + 10;
LL a[N], s[N];
int n, q, ll, lr;

signed main()
{
freopen("query.in", "r", stdin); //NO REPLACING!!!!!
freopen("query.out", "w", stdout); //NO REPLACING!!!!!
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n;
	for(int i = 1; i <= n; i ++) cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> q;
	while(q --)
	{
		cin >> ll >> lr;
		ULL ans = 0;
		if(ll == lr)
		{
			for(int i = 1; i <= n; i ++)
			{
				LL ansi = LONG_LONG_MIN;
				for(int l = max(i - ll + 1, 1); l <= min(i, n - ll + 1); l ++)
					ansi = max(ansi, s[l + ll - 1] - s[l - 1]);
				ans ^= (ULL)ansi * i;
			}
		}
		else
		{
			for(int i = 1; i <= n; i ++)
			{
				LL ansi = LONG_LONG_MIN;
				for(int l = max(i - lr + 1, 1); l <= i; l ++)
					for(int r = max(i, l + ll - 1); r <= min(n, l + lr - 1); r ++)
//						cout << i << ": " << l << ',' << r << ",c: " << s[r] - s[l - 1] <<'\n',
						ansi = max(ansi, s[r] - s[l - 1]);
				ans ^= (ULL)ansi * i;
			}
		}
		cout << ans << endl;
	}
	
	return 0;
}//rp++
