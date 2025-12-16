#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e5 + 10;

int n, q;
int a[N];
__int128 b[N];
int sum[N];


int modify(int l, int r, int val)
{
	for(int i = l ; i <= r ; i ++ ) b[i] = max(b[i], (__int128)val);
}

void print(__int128 op)
{
	if(op < 0) putchar('-'), print(-op);
	else{
		if(op < 10) putchar(char((int)(op + '0')));
		else print(op / 10), putchar(char((int)((op % 10) + '0')));
	}
}
signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1 ; i <= n ; i ++ ) cin >> a[i];
	for(int i = 1 ; i <= n ; i ++ ) sum[i] = sum[i - 1] + a[i];
	memset(b, -0x3f3f3f3f, sizeof b);
	cin >> q;
	while(q -- )
	{
		for(int i = 1 ; i <= n ; i ++ ) b[i] = -0x3f;
		int L, R;
		cin >> L >> R;
		for(int len = L ; len <= R ; len ++ )
			for(int i = 1 ; i + len - 1 <= n ; i ++ )
			{
				int j = i + len - 1;
				int cur = sum[j] - sum[i - 1];
				modify(i, j, cur);
			}
		int ans = 0;
		for(int i = 1 ; i <= n ; i ++ ) ans ^= (b[i] * i);
		__int128 Ans = (__int128) ans;
		if(Ans < 0) Ans += (__int128)(18446744073709551615), Ans ++ ;
		print(Ans);
	}
	return 0;
}
