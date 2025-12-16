#include<bits/stdc++.h>
#define rep(i, j, k) for (int i = j; i <= k; i++)
#define reps(i, j, k) for (int i = j; i >= k; i--)
#define int long long
#define fio(s) freopen(s".in", "r", stdin), freopen(s".out", "w", stdout)
using namespace std;

namespace DEBUG{
    template<class T> void _debug(const char *s, T x) { cout << s << "=" << x << "\n"; }
    template<class F, class... Nxt> void _debug(const char *s, F x, Nxt... nxt){
        int d = 0;
        while (d || *s != ',') d += *s == '(', d -= *s == ')', cout << *s++;
        cout << "=" << x << ",";
        _debug(s + 1, nxt...);
    }
    #define debug(...) _debug(#__VA_ARGS__, __VA_ARGS__)
}
using namespace DEBUG;

const int N = 2e5 + 7, mod = 998244353;
int c, t, n, m, ans, a[N], vis[N];

struct fd{
	int x, y;
}w[N], ww[N];

bool cmp(fd a, fd b){
	return (a.x * b.y != b.x * a.y ? (a.x * b.y > b.x * a.y) : a.x > b.x);
}

priority_queue<int, vector<int>, greater<int> > q;

void dfs(int x){
	if (x == n + 1){
		rep(i, 1, n) w[i] = ww[i];
		sort(w + 1, w + 1 + n, cmp);
		int res = 0, t = m;
		rep(i, 1, n){
			if (t >= w[i].y){
				res += w[i].x, t -= w[i].y;
				if (w[i].y == 1) q.push(w[i].x);
				vis[i] = 1;
			}
		}
		
		bool isf = 1;
		if (t == 1){
			if (q.size() >= 1){
				rep(i, 1, n){
					if (!vis[i]){
						if (w[i].x > q.top()){
							isf = 0;
						}
					}
				}		
			}

		}else if (q.size() >= 2){
			int xx = q.top();
			q.pop();
			int yy = q.top();
			rep(i, 1, n) if (!vis[i]) if (xx + yy < w[i].x) isf = 0;
		}
		while (!q.empty()) q.pop();
		rep(i, 1, n) vis[i] = 0;
		
		ans += isf;
		if (ans >= mod) ans -= mod;
		return void();
	}
	ww[x].x = a[x], ww[x].y = 1, dfs(x + 1);
	ww[x].x = a[x], ww[x].y = 2, dfs(x + 1);
}

int ksm(int a, int b){
	int res = 1;
	while (b){
		if (b & 1) res = res * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return res;
}

void solve(){
	cin >> n >> m, ans = 0;
	dfs(1);
	cout << ans << "\n";
}

signed main(){
	ios:: sync_with_stdio(0), cin.tie(0), cout.tie(0);
	fio("sale");
	cin >> c >> t;
	while (t--) solve(); 
	
	return 0;
}  
