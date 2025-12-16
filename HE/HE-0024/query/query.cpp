/*
g++ % -o %< -O2 -std=c++14 -DLOCAL -Wall -Wextra -Wshadow && ulimit -v 128000 && time ./%< && size %<
g++ % -o %< -O2 -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -fsanitize=address,undefined -g && ./%<
echo && cat out.out && echo
ulimit -v 128000; f='query'; for i in {1..3}; do cp $f$i'.in' in.in && cp $f$i'.ans' ans.ans && ./%< && diff -Z -q out.out ans.ans && echo $i; done
while python3 rnd.py > in.in && ./std && ./%< && diff -Z -q out.out ans.ans && let ++i; do echo $i; done
*/
#include <bits/stdc++.h>
using namespace std;
using llt = long long;
using llf = long double;
using ull = unsigned long long;
template<class T> inline void Cmin(T &a, T b){ if(a > b) a = b; }
template<class T> inline void Cmax(T &a, T b){ if(a < b) a = b; }
#define endl '\n'
#ifdef LOCAL
FILE *InFile = freopen("in.in", "r", stdin), *OutFile = freopen("out.out", "w", stdout);
#else
FILE *InFile = freopen("query.in", "r", stdin), *OutFile = freopen("query.out", "w", stdout);
#endif

const int N = 5e4 + 3;
int n, _a[N], q;
#define int llt

class Seg{
private:
	int o[N << 1];
public:
	void Put(int l, int r, int v){
		l += n - 1, r += n + 1;
		while(l ^ r ^ 1){
			if(~l & 1) Cmax(o[++l], v);
			if(r & 1) Cmax(o[--r], v);
			l >>= 1, r >>= 1;
		}
	}
	int Get(int p){
		p += n;
		int v = -0x3f3f3f3f3f3f3f3fll;
		for(int l = __lg(n); ~l; --l) Cmax(v, o[p >> l]);
		return v;
	}
	void Clr(){ memset(o, -0x3f, sizeof(*o) * (n * 2 + 2)); }
} seg;

signed main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> n;
	for(int i = 1; i <= n; ++i) cin >> _a[i];
	cin >> q;
	while(q--){
		int l, r; cin >> l >> r;
		seg.Clr();
		for(int k = l; k <= r; ++k){
			llt s = 0;
			for(int i = 1; i < k; ++i) s += _a[i];
			for(int i = k; i <= n; ++i){
				s += _a[i]; s -= _a[i - k];
				seg.Put(i - k + 1, i, s);
			}
		}
		ull ans = 0;
		for(int i = 1; i <= n; ++i) ans += ull(seg.Get(i)) * i;
		cout << ans << endl;
	}
}
