/*
g++ % -o %< -O2 -std=c++14 -DLOCAL -Wall -Wextra -Wshadow && ulimit -v 128000 && time ./%< && size %<
g++ % -o %< -O2 -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -fsanitize=address,undefined -g && ./%<
echo && cat out.out && echo
ulimit -v 128000; f='candy'; for i in {1..7}; do cp $f$i'.in' in.in && cp $f$i'.ans' ans.ans && ./%< && diff -Z -q out.out ans.ans && echo $i; done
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
FILE *InFile = freopen("candy.in", "r", stdin), *OutFile = freopen("candy.out", "w", stdout);
#endif

const int N = 1e5 + 3;
int n, _x[N], _y[N], sm[N]; llt m;

int main(){
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) cin >> _x[i] >> _y[i], sm[i] = _x[i] + _y[i];
	sort(sm + 1, sm + n + 1), sort(_x + 1, _x + n + 1);
	llt ans = m / sm[1] * 2;
	for(int i = 1; i <= n && m >= _x[i]; ++i) m -= _x[i], Cmax(ans, i + m / sm[1] * 2);
	cout << ans;
}
