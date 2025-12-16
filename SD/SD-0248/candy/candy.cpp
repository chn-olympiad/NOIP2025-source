#include <bits/stdc++.h>

#define int long long

using namespace std;

inline int read() {
	int x = 0, f = 1; char ch = getchar();
	while (!isdigit(ch)) {if (ch == '-') f = -1; ch = getchar();}
	while (isdigit(ch)) {x = x * 10 + ch - 48; ch = getchar();}
	return x * f;
}

const int N = 1e5 + 10, inf = 1e18;

struct S1 {
	int a, b, id;
//	bool odd;
} g[N], fir = {inf, inf, 0};

int n, m, ans;

inline bool cmp1 (S1 a, S1 b) {
	return a.a + a.b == b.a + b.b ? a.a < b.a : a.a + a.b < b.a + b.b;
//	return a.a + a.b < b.a + b.b;
}

inline bool cmp2 (S1 a, S1 b) {
//	if (a.odd) return a.b < b.a;
//	if (b.odd) return a.a < b.b;
	return a.a < b.a;
}

int id;
bool flag;

signed main () {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	n = read(); m = read();
	
	for (int i = 1; i <= n; ++i) {
		g[i].a = read(), g[i].b = read(); g[i].id = i;
		if (cmp1 (g[i], fir)) fir = g[i], id = i;
	}
	
	sort (g + 1, g + n + 1, cmp2);
	
	for (int i = 1; i <= n; ++i) {
		if (m >= g[i].a && g[i].a + g[i].a <= fir.a + fir.b) {
			m -= g[i].a; ans ++;
			if (g[i].id == id) flag = 1;
			swap (g[i].a, g[i].b);
		} else break;
	}
	
//	printf("%lld %lld\n", m, ans);
	
	sort (g + 1, g + n + 1, cmp2);
	
	if (flag) {
		swap (fir.a, fir.b);
	}
	
	ans += m / (fir.a + fir.b) * 2; m %= (fir.a + fir.b);
//	if (m >= fir.a) ans ++;
	
//	for (int i = 1; i <= k; ++i)
//		if (g[i].id != id)
//			swap (g[i].a, g[i].b);
	
	for (int i = 1; i <= n; ++i) 
		if (m >= g[i].a) {
			m -= g[i].a; ans ++;
		} else break;
	
	printf("%lld\n", ans);
	
//	int k = -1;
//	
//	for (int i = 1; i <= n; ++i) {
//		if (m >= g[i].a) {
//			m -= g[i].a; ans ++;
//			if (g[i].id == id) flag = 1;
//		} else {
//			k = i; break;
//		}
//	}
//	
//	if (k == -1) k = n;
//	
//	for (int i = k; i >= 1; --i) {
//		if (i > 1 && g[i].a + g[i - 1].a > fir.a + fir.b) {
//			m += g[i].a + g[i - 1].a;
//			if (g[i].id == id || g[i - 1].id == id) flag = 0;
//			i --; ans -= 2; printf("%lld %lld\n", g[i].id, ans);
//		} else break;
//	}
//	
//	printf("%lld %lld\n", m, ans);
//	
//	if (flag) {
//		if (m < fir.b) {
//			printf("%lld\n", ans);
//			return 0;
//		}
//		m -= fir.b; ans ++;
//	}
//	
//	ans += m / (fir.a + fir.b) * 2; m %= (fir.a + fir.b);
//	if (m >= fir.a) ans ++;
//	printf("%lld\n", ans);
	
	return 0;
}

//freopen()
// Once upon a time
// Morning glows, scattered lights
// Shone on you and I,
// In faded poems, frozen rhymes
// Our traces on the breeze
// Whispers are past reveries
// Please let me linger for now
// Enveloped in your sound

// Love in the page is the ink the story's penned
// No matter how it ends, I'll do it all again -

// Oh stay true, -
// blossom as spring renews,
// dream in colours, every hue
// tomorrow's heights, to tomorrow's life
// I'm walking steps besides you

// Now, stay true,
// Thaw winter's rime a new,
// Woven memorys your boon,
// And like a melody, sing a song of reverie.

// Please stay true,
// cherish our memory,
// go with love, your heart's your key
// as rivers flow, oh as gardens grow
// I hope you bloom in beauty,
// See you soon,
// After the end of time,
// In the melted frost and rime. --

// Oh stay true,
// Blossom as spring renews,
// dream in colours, every hue
// tomorrow's heights, to tomorrow's life
// I'm walking steps besides you,

// Now, stay true,
// Thaw winters rime a new,
// Woven memorys your boon, -
// And like a melody, sing our reverie ---
// And in our memory, pen the end of our jour-ney.


