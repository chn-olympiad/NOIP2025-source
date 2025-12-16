#include <bits/stdc++.h>

using namespace std;

namespace IO {
	#define gc getchar
	#define pc putchar
	template<typename T> inline void read(T& x) {
		x = 0; char ch = gc(); bool w = 1; 
		while (!isdigit(ch)) { if (ch == 0x2d) w = 0; ch = gc(); }
		while (isdigit(ch)) x = x * 0xa + (ch ^ 0x30), ch = gc();
		x = w ? x : -x; 
	}
	template<typename T, typename... Args> 
	inline void read(T& x, Args&... args) { read(x); read(args...); }
	template<typename T> inline void write(T x) {
		if (x < 0) pc(0x2d), x = -x; 
		if (x > 9) write(x / 0xa); 
		pc(x % 0xa + 0x30); 
	}
} using namespace IO;

using ll = long long;
using u32 = unsigned;
using u64 = unsigned long long;
using db = double;

#define pbk push_back
#define mems(arr, v) memset(arr, v, sizeof(arr))
#define fst first
#define sec second
#define pii pair<int, int>
#define pil pair<int, ll>
#define pli pair<ll, int>
#define pll pair<ll, ll>

template<typename T> inline void chkmn(T& x, const T& y) { if (y < x) x = y; }
template<typename T> inline void chkmx(T& x, const T& y) { if (x < y) x = y; }

const int maxn = 1e5 + 5; const ll inf = 1e18;
int n; ll m, X[maxn], Y[maxn], a = inf;
ll sum, res, ans; 

int main() {
	freopen("candy.in", "r", stdin); 
	freopen("candy.out", "w", stdout);
	read(n, m); 
	for (int i = 1; i <= n; ++i) cin >> X[i] >> Y[i], chkmn(a, X[i] + Y[i]), sum+= X[i];
	if (m > sum) ans = (m - sum) / a, m-= ans * a, ans*= 2;
	sort(X + 1, X + n + 1); res = ans;
	chkmx(ans, res + m / a * 2);
	for (int i = 1; i <= n && X[i] <= m; ++i) {
		m-= X[i];
		++res;
		chkmx(ans, res + m / a * 2); 
	}
	write(ans); pc(0xa); 
	return 0; 
}
