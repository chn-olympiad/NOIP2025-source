#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N = 5e4 + 10;
int n, q;
LL a[N], ans;
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i ++) cin >> a[i], a[i] += a[i - 1];
	cin >> q;
	while(q --)
	{
		int l, r;
		ans = 0;
		cin >> l >> r;
		for(int len = l; len <= r; len ++)
			for(int i = 1; i <= n - len + 1; i ++)
			{
				
			}
		puts("0");
	}
	return 0;
}
