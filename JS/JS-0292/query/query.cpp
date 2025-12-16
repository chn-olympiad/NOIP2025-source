#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 3E4 + 10;
const ll MOD = 1<<64;

int n, a[N], q, s[N];
mt19937 rnd((unsigned long long)(new char));
int main()
{
	cin.tie(nullptr) -> sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for (int i = 1; i <= n; i ++ )
		cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> q;
	while (q -- )
	{
		cout << rnd() << '\n';
	}
	return 0;
}