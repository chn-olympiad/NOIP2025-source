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

const int N = 2e5 + 7;
int n, m, ans, vis[N], mx_c = 2e12, mx_x = 2e12;
struct cd{ int x, y; }a[N];
priority_queue<int, vector<int>, greater<int> > q;

bool cmp(cd a, cd b){
    return a.x < b.x;
}

signed main(){
	ios:: sync_with_stdio(0), cin.tie(0), cout.tie(0);
	fio("candy");
	cin >> n >> m;
	
	rep(i, 1, n) cin >> a[i].x >> a[i].y;
	sort(a + 1, a + 1 + n, cmp);
    rep(i, 1, n){
    	
		if (a[i].x + a[i].y < mx_c){
			mx_c = a[i].x + a[i].y, mx_x = i;
		}
		
	}

    rep(i, 1, n){
    	if (a[i].x < a[mx_x].x && a[i].x < a[mx_x].y) ans++, m -= a[i].x, vis[i] = 1;
    	else q.push(a[i].x);
	}
	
	ans += m / mx_c * 2, m %= mx_c;
	
	while (!q.empty()){
		if (q.top() > m) break;
		else m -= q.top(), ans++, q.pop();
	}
	
	cout << ans << "\n";
	return 0;
}  
