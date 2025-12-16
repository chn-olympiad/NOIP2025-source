#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
#define int i64
#define rep(i, j, k) for(int i = (j); i <= (k); i ++)
#define per(i, j, k) for(int i = (j); i >= (k); i --)
#define pb emplace_back
#define fi first
#define se second
using vi = vector<int>;
using pi = pair<int, int>;

template<typename T0, typename T1> bool chmin(T0 &x, const T1 &y){
	if(y < x){x = y; return true;} return false;
}

template<typename T0, typename T1> bool chmax(T0 &x, const T1 &y){
	if(x < y){x = y; return true;} return false;
}

template<typename T> void debug(char *s, T x){
	cerr << s <<" = "<< x << endl;
}
template<typename T, typename ...Ar> void debug(char *s, T x, Ar... y){
	int dep = 0;
	while(!(dep == 0 && *s == ',')){
		if(*s == '(') dep ++;
		if(*s == ')') dep --;
		cerr << *s ++;
	}
	cerr <<" = "<< x <<",";
	debug(s + 1, y...);
}
#define gdb(...) debug((char*)#__VA_ARGS__, __VA_ARGS__)

signed main(){
#ifdef LOCAL
	assert( freopen(".in", "r", stdin) );
#else
	assert( freopen("candy.in", "r", stdin) );
	assert( freopen("candy.out", "w", stdout) );
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;
	vi a, b;
	rep(i, 0, n - 1){
		int x, y;
		cin >> x >> y;
		a.pb(x), b.pb(x + y);
	}
	sort(a.begin(), a.end());
	int sum = 0, mn = *min_element(b.begin(), b.end());
	int ans = 0;
	rep(i, 0, n){
		if(sum <= m){
			chmax(ans, i + (m - sum) / mn * 2);
		}
		if(i < n){
			sum += a[i];
		}
	}
	cout << ans <<'\n';
}
