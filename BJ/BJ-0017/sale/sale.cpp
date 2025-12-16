// Think TWICE, code ONCE.
#include<bits/stdc++.h>
#define pb push_back
#define popcnt __builtin_popcountll
#define debug printf("Passed line %d\n", __LINE__)

using namespace std;
typedef long long ll;
typedef vector<int> vint;
typedef pair<int, int> PII;

template<typename T> inline void read(T &x){
	x = 0; bool F = 0; char c = getchar();
	for (;!isdigit(c);c = getchar()) if (c == '-') F = 1;
	for (;isdigit(c);c = getchar()) x = x*10+(c^48);
	if (F) x = -x;
}

template<typename T1, typename ...T2> inline void read(T1 &x, T2 &...y){read(x), read(y...);}

template<typename T> inline void checkmax(T &x, const T &y){if (x<y) x = y;}

template<typename T> inline void checkmin(T &x, const T &y){if (x>y) x = y;}

const int N = 5005;
const ll MOD = 998244353;
ll fact[N], inv[N], Pow[N];
int a[N], n, m;

inline ll C(int x, int y){
	if (y<0 || x<y) return 0;
	return fact[x]*inv[y]%MOD*inv[x-y]%MOD;
}

inline void solve(){
	read(n, m);
	for (int i = 1;i<=n;i++) read(a[i]);
	sort(a+1, a+n+1); int p, q, cnt;
	ll ans = 0, Now;
	for (int i = 1, b;i<n;i++){ // b
		b = a[i]; cnt = 1;
		for (int j = i+1, x;j<=n;j++){ // x
			x = a[j];
			if (2*b<=x || b == x) continue;
			p = n-j, q = j-i-1;
			Now = C(p+q, 2*p+q-(m-2));
			while (cnt<=n && a[cnt]<x-b) cnt++;
			(ans += Now*Pow[cnt-1]) %= MOD;
		}
	}
	ans = Pow[n]+MOD-ans;
	printf("%lld\n", ans%MOD);
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fact[0] = inv[0] = inv[1] = Pow[0] = 1;
	for (int i = 2;i<N;i++) inv[i] = inv[MOD%i]*(MOD-MOD/i)%MOD;
	for (int i = 1;i<N;i++) fact[i] = fact[i-1]*i%MOD, (inv[i] *= inv[i-1]) %= MOD, Pow[i] = Pow[i-1]*2%MOD;
	int c, t; read(c, t); while (t--) solve();
	return 0;
}