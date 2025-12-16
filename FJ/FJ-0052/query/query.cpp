#include <bits/stdc++.h>
#define PII pair<int, int> 
using namespace std;
const int N = 5e4 + 5, M = 1035;

inline int read() {
	int x = 0; bool f = 0; char ch = getchar();
	while (ch < '0' || ch > '9') f |= (ch == '-'), ch = getchar();
	while (ch >= '0' && ch <= '9') x = (x << 3) + (x << 1) + (ch ^ 48), ch = getchar();
	return f ? -x : x;
}

int n, q, a[N];
long long s[N];

long long mn[N][16];
int lg[N];
inline long long query(int l, int r) {
	int len = lg[r - l + 1];
	return min(mn[l][len], mn[r - (1 << len) + 1][len]);
}

void sub1() {	// bf, O(qn^2)  15[ts
	for (int i = 0; i <= n; i++) mn[i][0] = s[i];
	for (int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
	for (int i = 1; i <= 15; i++)
		for (int j = 0; j + (1 << i) - 1 <= n; j++)
			mn[j][i] = min(mn[j][i - 1], mn[j + (1 << (i - 1))][i - 1]);
	while (q--) {
		int L = read(), R = read();
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++) {
			long long Max = -1e18;
			for (int j = i; j <= n; j++) {
				int l = j - R + 1, r = j - L + 1;
				if (r < 1) continue;
				if (l > i) break;
				l = max(l, 1), r = min(max(r, 1), i);
				Max = max(Max, s[j] - query(l - 1, r - 1));
			}
			ans ^= i * 1ull * Max;
		} printf("%llu\n", ans);
	}
}

PII qry[M];
PII que[N];
int st, ed;

void subA() {	// L = R    10pts
	for (int t = 1; t <= q; t++) {
		int len = qry[t].first; st = 1, ed = 0;
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++) {
			if (st <= ed && que[st].second <= i - len) ++st;
			if (i + len - 1 <= n) {
				long long val = s[i + len - 1] - s[i - 1];
				while (st <= ed && que[ed].first <= val) --ed;
				que[++ed] = {s[i + len - 1] - s[i - 1], i};
			}
			ans ^= i * 1ull * que[st].first;
		} printf("%llu\n", ans);
	}
}

long long MaxB[N][33][33];
void subB() {	// R <= 32     15pts
	// 预处理每个 len 的答案直接求 max 即可 
	for (int len = 1; len <= 32; len++) {
		st = 1, ed = 0;
		for (int i = 1; i <= n; i++) {
			if (st <= ed && que[st].second <= i - len) ++st;
			if (i + len - 1 <= n) {
				long long val = s[i + len - 1] - s[i - 1];
				while (st <= ed && que[ed].first <= val) --ed;
				que[++ed] = {s[i + len - 1] - s[i - 1], i};
			}
			MaxB[i][len][len] = que[st].first; 
		}
	}
	for (int k = 1; k <= n; k++)
		for (int i = 1; i <= 32; i++)
			for (int j = i + 1; j <= 32; j++) MaxB[k][i][j] = max(MaxB[k][i][j - 1], MaxB[k][j][j]);
	for (int t = 1; t <= q; t++) {
		int L = qry[t].first, R = qry[t].second;
		unsigned long long ans = 0;
		for (int i = 1; i <= n; i++) ans ^= i * 1ull * MaxB[i][L][R];
		printf("%llu\n", ans);
	}
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for (int i = 1; i <= n; i++) a[i] = read(), s[i] = s[i - 1] + a[i];
	q = read();
	if (n <= 3000 && q <= 50) return sub1(), 0;
	
	bool flagA = 1, flagB = 1;
	for (int i = 1; i <= q; i++) {
		scanf("%d%d", &qry[i].first, &qry[i].second);
		flagA &= (qry[i].first == qry[i].second);
		flagB &= (qry[i].second <= 32);
	}
	if (flagA) return subA(), 0;
	if (flagB) return subB(), 0;
	return 0;
}
