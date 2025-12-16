#include<bits/stdc++.h>
#define fi first
#define se second
#define int long long
#define pii pair<int, int>
#define viclear(x) vector<int>().swap(x)
#define mse(x, y) memset(x, y, sizeof x)
#define mcp(x, y) memcpy(x, y, sizeof x)
#define rep(x, l, r) for(int x = l; x <= r; x++)
#define drep(x, r, l) for(int x = r; x >= l; x--)
#define FASTIO ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
using namespace std;

const int MAXN = 1e5 + 5;
int n, m;
struct node{ int x, y; } a[MAXN], b[MAXN];

bool cmp1(node x, node y){ return x.x + x.y < y.x + y.y; }

bool cmp2(node x, node y){ return x.x < y.x; }

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	FASTIO;
	cin >> n >> m;
	rep(i, 1, n) cin >> a[i].x >> a[i].y, b[i] = a[i];
	sort(a + 1, a + n + 1, cmp1);
	sort(b + 1, b + n + 1, cmp2);
	int res = m / (a[1].x + a[1].y) * 2;
	rep(i, 1, n){
		m -= b[i].x;
		if(m < 0) break;
		res = max(res, m / (a[1].x + a[1].y) * 2 + i);
	}
	cout << res;
	return 0;
} 
