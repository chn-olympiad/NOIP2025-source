#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define fst; ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

using namespace std;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int P = 998244353;

const int maxn = 1e6 + 5;

struct node {
	int x, y, z;
};

int n, m;
int a[maxn], b[maxn];
node c[maxn];
int cnt = 0, ans = 0; 

bool cmp(node a, node b) {
	if (a.x == b.x) return a.y < b.y;
	return a.x < b.x;
}

signed main() {
//	system("fc candy7.ans aa.out");
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	fst;
	
	cin >> n >> m;
	for (int i = 1; i <= n; ++ i ) cin >> a[i] >> b[i];
	for (int i = 1; i <= n; ++ i ) c[++ cnt] = {(a[i] + b[i]) / 2, (a[i] + b[i] + 1) / 2 - (a[i] + b[i]) / 2, 0}, c[++ cnt] = {a[i], 0, 1};
	sort(c + 1, c + cnt + 1, cmp);
	for (int i = 1, w = m; i <= cnt; ++ i ) {
		if (2 * c[i].x + c[i].y > 2 * w) break;
		if (c[i].z == 1) w -= c[i].x, ans ++;
		if (c[i].z == 0) {
			ans += 2 * w / (2 * c[i].x + c[i].y);
			break;
		}
	}
	cout << ans;
	
	return 0;
}

