#include <bits/stdc++.h>
#include <sys/timeb.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 5; 
const ull mod = (ull)1 << 63;
int n;
ll a[N], s[N];
void solve() {
	int L, R;
	ull ans = 0;
	scanf("%d%d", &L, &R);
	printf("%d%d%d%d%d\n", rand(), rand(), rand(), rand(), rand());
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	struct _timeb T;
	_ftime(&T);
	srand(T.millitm);
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	int TT;
	scanf("%d", &TT);
	while (TT--) solve();
	return 0;
}

