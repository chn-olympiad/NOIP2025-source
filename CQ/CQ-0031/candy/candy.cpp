/* expect : 100 pts */
#include <bits/stdc++.h>
#define lowbit(x) ((x) & (-(x)))
using namespace std;

const int N = 100010;
int n; long long m, ans;
struct Candy {long long x, y;} c[N];
inline bool cmp_sum(Candy u, Candy v)
{
	if(u.x + u.y == v.x + v.y) return u.x < v.x;
	return u.x + u.y < v.x + v.y;
}
inline bool cmp_x(Candy u, Candy v)
{
	return u.x < v.x;
}

bool tag[N]; long long sum;
inline void get()
{
	if(tag[1])
	{
		if(m >= c[1].y)
		{
			m -= c[1].y;
			++sum;
			tag[1] ^= 1;
		}
	}
	else
	{
		if(m >= c[1].x)
		{
			m -= c[1].x;
			++sum;
			tag[1] ^= 1;
		}
	}
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	// #ifdef LOCAL
	// freopen("text.in", "r", stdin);
	// freopen("prog.out", "w", stdout);
	// freopen("prog.err", "w", stderr);
	// #endif
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; ++i) cin >> c[i].x >> c[i].y;
	sort(c + 1, c + n + 1, cmp_sum);
	sort(c + 2, c + n + 1, cmp_x);
	for(int i = 2; i <= n; ++i)
		if(m >= c[i].x)
			m -= c[i].x, tag[i] = true, ++sum;
	sum += m / (c[1].x + c[1].y) * 2;
	m %= (c[1].x + c[1].y);
	get();
	ans = max(ans, sum);
	for(int i = n; i >= 2; --i)
	{
		if(tag[i])
		{
			--sum, tag[i] = false;
			m += c[i].x;
		}
		sum += m / (c[1].x + c[1].y) * 2;
		m %= (c[1].x + c[1].y);
		get();
		ans = max(ans, sum);
	}
	cout << ans << '\n';
	return 0;
}
/*
g++ candy.cpp -o candy -std=c++14 -Wall -O2 -DLOCAL -Wno-unused-result
./candy
*/