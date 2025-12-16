// 1268478 

#include <bits/stdc++.h>

#define FstIO ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define pii pair <ll, ll>
#define mem(a, v) memset(a, v, sizeof a)

using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;

const ll N = 1e5 + 7, M = 200; 
const ld eps = 1e-6;

const ll mod = 998244353; 

ll c, T; 
ll n, m;
ll A[N], B[N]; 

ll f[M]; 
pii C[N]; 

ll add(ll x, ll y) { return (x + y) % mod; } 
ll fstpow(ll b, ll n)
{
	ll s = 1; 
	while (n)
	{
		if (n & 1) s = s * b % mod;
		n >>= 1;
		b = b * b % mod;
	}
	return s; 
}

// X1 > Y1
// X2   Y2
bool pp(pii x, pii y) 
{ 
	if (x.first * y.second == y.first * x.second) return x.first > y.first; 
	return x.first * y.second > y.first * x.second; 
}
bool check(ll x)
{
	for (ll i = 0; i < n; ++ i )
	{
		B[i + 1] = (x >> i) & 1; 
		++ B[i + 1];
	}
//	for (ll i = 1; i <= n; ++ i ) cout << B[i] << ' '; cout << '\n'; 
	for (ll i = 0; i <= m; ++ i ) f[i] = 0; 
	for (ll i = 1; i <= n; ++ i )
	{
		for (ll j = m; j >= B[i]; -- j ) 
			f[j] = max(f[j], f[j - B[i]] + A[i]);
	}  
//	cout << f[m] << '\n'; 
	for (ll i = 1; i <= n; ++ i ) C[i] = {A[i], B[i]};
	sort(C + 1, C + n + 1, pp);
	ll S = 0, rem = m;
	for (ll i = 1; i <= n; ++ i )
	{
		if (rem >= C[i].second) 
			rem -= C[i].second, S += C[i].first;  
	} 
	return S == f[m]; 
}
void sol1()
{
	ll s = 0;
	for (ll mask = 0; mask < (1 << n); ++ mask )
	{
		if (check(mask)) ++ s; 	
	} 
	cout << s << '\n'; 
}

// 考虑 m = 2
// 分讨：
// 1. max 为两个 1 之和 枚举这较大的 y，它要第一个被考虑，判断是否可行，即 (y, n] 是否 / 2 都 < x。
// 枚举较小的 x，(x, y) 之间需要全放 2，到 x 放 1，剩下随便放。  
// 2. max 为一个 2。此时即为 A 的最大值。判断 max / 2 是否能被第一个考虑即可。 

ll D[N]; 
void sol2()
{
	ll s = 0; D[n + 1] = 0; 
	for (ll i = n; i; -- i ) D[i] = max(D[i + 1], A[i]);
	
	// max 为一个 2 
	ll q = n; 
	for (ll i = n - 1; i; -- i ) 
	{
		if (A[i] > A[n] / 2) 
			q = i; 
	}
	s = add(s, fstpow(2, q - 1));  
//	cout << s << '\n'; 
	
	for (ll i = 1; i <= n; ++ i )
	{
		// max = 为两个 1
		// (i, n] 都放 2 
		if (D[i + 1] / 2 >= A[i]) continue; 
		ll pmax = 0; 
		for (ll j = i - 1; j; -- j )
		{
			// (j, i) 放 2 [1, j) 随便放 
			if (pmax / 2 >= A[j]) continue; 
			s = add(s, fstpow(2, j)); 
		}  
	}
	cout << s << '\n';
}

signed main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	FstIO; 
	
	cin >> c >> T; 
	while (T -- )
	{
		cin >> n >> m; 
		for (ll i = 1; i <= n; ++ i ) cin >> A[i]; 
		sort(A + 1, A + n + 1); 
		if (n <= 10) { sol1(); continue; }
		if (m == 2) { sol2(); continue; }
		sol1(); 
	}
	
	return 0; 
}
