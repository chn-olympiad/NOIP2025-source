#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
#define mp make_pair
#define fi first
#define se second
#define pii pair < int, int >

const int MAXN = 1e5 + 7;

int A[MAXN], B[MAXN], Id[MAXN], Id2[MAXN];
int n; ll m;
priority_queue < ll, vector < ll >, greater < ll > > Q;

void Solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i ++) cin >> A[i] >> B[i], Id[i] = i, Id2[i] = i;
	sort(Id + 1, Id + 1 + n, [&](int x, int y) { return A[x] + B[x] < A[y] + B[y]; } );
	sort(Id2 + 1, Id2 + 1 + n, [&](int x, int y) { return A[x] < A[y]; });
	int ans = 0, pos = 0;
	for (int i = 1; i <= n; i ++) {
		if (Id2[i] == Id[1]) continue;
		int y = i + 1;
		if (Id2[y] == Id[1]) y ++;
		if (A[Id2[i]] + A[Id2[y]] <= (A[Id[1]] + B[Id[1]])) {
			if (m >= A[Id2[i]] + A[Id2[y]]) m -= A[Id2[i]] + A[Id2[y]], ans += 2;
			i = y; pos = y;
		}
	}
	ans += m / (A[Id[1]] + B[Id[1]]) * 2; m = m % (A[Id[1]] + B[Id[1]]);
	for (int i = 1; i <= n; i ++) {
		if (Id2[i] == Id[1]) Q.push(A[Id2[i]]);
		else if (i > pos) Q.push(A[Id2[i]]);
		else Q.push(B[Id2[i]]);
	}
	while (m >= Q.top()) {
		ans ++; m -= Q.top(); Q.pop();
	}
	cout << ans << '\n';
}

int main () {
	ios :: sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int T; /*cin >> T;*/ T = 1;
	while (T --) Solve();
	return 0;
}
/* 
8 + 9 + 10 + 16 + 33 + 37 + 43 + 69 + 71 + 81 + 90 + 105 + 107 + 128
9193/266 = 34
34*2=68

149

10000/266=37  37*2 = 74
*/
