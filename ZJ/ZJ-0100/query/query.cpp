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

const int maxn = 5e4 + 5; const ll inf = 1e18;
int n, q; 
ll a[maxn], s[maxn];

inline ll W(int l, int r) { return s[r] - s[l - 1]; } 

inline void work() {
	int L, R; read(L, R); 
	u64 ans = 0; ll ter;
	for (int i = 1; i <= n; ++i) {
		ter = -inf; 
		for (int len = L; len <= R; ++len) {
			for (int j = max(1, i - len + 1); j <= min(n, i + len - 1); ++j)
				chkmx(ter, W(j, j + len - 1));
		}
		ans^= (u64)ter * i;
	}
	write(ans); pc(0xa);
}

int main() {
	freopen("query.in", "r", stdin); 
	freopen("query.out", "w", stdout);
	read(n); 
	for (int i = 1; i <= n; ++i) read(a[i]); 
	for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
	read(q); 
	while (q--) work(); 
	return 0; 
}
