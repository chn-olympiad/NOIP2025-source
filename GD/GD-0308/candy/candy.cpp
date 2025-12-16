#include <algorithm>
#include <iostream>
#include <cctype>
#include <cstdio>
#define endl '\n'
#define int long long
using namespace std;
namespace IO {
	inline int Read() {
		int x = 0, k = 0; char ch = getchar();
		while (!isdigit(ch)) k |= (ch == '-'), ch = getchar();
		while (isdigit(ch)) x = (x << 1) + (x << 3) + (ch ^ '0'), ch = getchar();
		return k ? -x : x;
	}
}
const int MaxN = 1E5 + 10;
int m, n, ans;
int a[MaxN], b[MaxN], sumA[MaxN], sumB[MaxN];
struct Node { int a, b, sum; } A[MaxN];
inline bool Cmp(Node X, Node Y) {
	if (X.sum != Y.sum) return X.sum < Y.sum;
	else return X.b < Y.b;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = IO::Read(), m = IO::Read();
	for (register int i = 1; i <= n; i++) {
		A[i].a = a[i] = IO::Read(), A[i].b = b[i] = IO::Read();
		A[i].sum = A[i].a + A[i].b;
	}
	sort(a + 1, a + n + 1);
	for (register int i = 1; i <= n; i++) sumA[i] = sumA[i - 1] + a[i];
	sort(A + 1, A + n + 1, Cmp);
	for (register int i = 1; i <= n; i++) {
		if (sumA[i] > m) break;
		int cnt = i, last = m - sumA[i];
		cnt += 2 * (last / A[1].sum), last = last % A[1].sum;
		if (last >= A[1].b) cnt++;
		ans = max(ans, cnt);
	}
	cout << ans << endl;
	return 0;
}

