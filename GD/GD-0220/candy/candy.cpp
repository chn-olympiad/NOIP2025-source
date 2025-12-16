#include<bits/stdc++.h>
#define ll long long 
#define ull unsigned long long
#define int ll

const int N = 100000 + 100;
const int inf = 1000000007;
using namespace std;

int read () {
	int x = 0, k = 1; char c = getchar();
	while (c < '0' || c > '9') { if (c == '-') k = -1; c = getchar(); }
	while (c >= '0' && c <= '9') x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	return x * k;
}

using Pii = array<int, 2>;
int n, m, ret, MX, ID; Pii a[N], MN;
multiset<int> S; 
unordered_map<ull, ull> M, vis;

mt19937_64 Rnd(time(0));
ull calc (long long a, long long b) { ull A = vis[a], B = vis[b]; return A ^ (A << 3) ^ (A >> 2) ^ (B << 5) ^ B ^ (B >> 4); }

signed main () {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read(), MX = 3000000000000000000ll, MN = { 2000000000000000000ll, 2000000000000000000ll };
	for (int i = 1; i <= n; ++i) {
		a[i][0] = read(), a[i][1] = read();
		if (MX > a[i][0] + a[i][1]) MX = a[i][0] + a[i][1], MN = a[i], ID = i;
		if (MX == a[i][0] + a[i][1]) MX = a[i][0] + a[i][1], ID = (MN > a[i]) ? i : ID, MN = min(MN, a[i]);
	}

	sort(a + 1, a + 1 + n, [](Pii A, Pii B){ return A[0] < B[0]; });

	ret = max(ret, 2 * (m / MX)), S.insert(3000000000000000000ll);

	if (ID != 1) ret = max(ret, 2 * (m / MX) + (m % MX != 0 && min(MN[0], a[2][0]) <= m % MX));
	if (ID != 2) ret = max(ret, 2 * (m / MX) + (m % MX != 0 && min(MN[0], a[1][0]) <= m % MX));

	for (int i = 1, sum = 0; i <= n; ++i) {
		if (ID == i) continue; sum += a[i][0]; S.insert(a[i][1]); 

		int lst = m - sum, num = (i - (ID <= i)) + 2 * (lst / MX), mod = lst % MX;

		if (mod && min((*S.begin()), MN[0]) <= mod) ++num; ret = max(ret, num);
	}
	cout << ret << endl;
	return 0;
}

/*

5 20
1 15
2 14
3 13
4 12
5 11
*/
