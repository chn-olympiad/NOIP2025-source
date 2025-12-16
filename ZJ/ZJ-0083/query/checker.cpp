#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define sz size
#define fi first
#define se second
#define mem(x, y) memset(x, y, sizeof(x))
#define all(x) x.begin(), x.end()
#define pii pair<int, int>

using namespace std;



signed main() {
	// ios::sync_with_stdio(false);
	// cin.tie(0); cout.tie(0);

	for (int i = 4; i <= 4; i++) {
		char s[105];
		sprintf(s, "./query < query%lld.in > out", i);
		double st = clock();
		system(s);
		cout << clock() - st << '\n';
		sprintf(s, "diff query%lld.ans out -Bb -q", i);
		system(s);
	}
	return 0;
}