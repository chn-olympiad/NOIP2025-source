#include <iostream> 
#include <cstdio>
#include <map>
#include <vector>
#include <set>
#include <queue>
#include <deque>
#include <list>
#include <cmath>
#include <algorithm>
#include <random>
using namespace std;
typedef long long ll;
inline ll read()
{
	ll s = 0, w = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-'){w = -1;}ch = getchar();}
	while(isdigit(ch)) s = s * 10 + ch - 48, ch = getchar();
	return s * w;
}
int n;
ll m, M;
ll ans, Cnt;
#define pii pair<int, int>
priority_queue<pii, vector<pii>, greater<pii> > q;
int cnt = 0;
ll c[200003];
int C = 2e9 + 7;
struct E
{
	int a[2], p;
} a[100003];
int N, p;
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), M = m = read();
	N = n << 1;
	for(int i = 1;i <= n;++ i)
	{
		a[i].a[0] = read(), a[i].a[1] = read();
		C = min(C, a[i].a[0] + a[i].a[1]);
		a[i].p = 0;
		q.push(make_pair(a[i].a[0], i));
	}
	c[0] = 0;
	do
	{
		++ cnt;
		c[cnt] = q.top().first + c[cnt - 1];
		if(cnt > 1 && c[cnt] > c[cnt - 2] + C){-- cnt;break;}
		p = q.top().second;
		q.pop();
		q.push(make_pair(a[p].a[(a[p].p ^= 1)], p));
	}
	while(cnt < N);
	if(c[cnt] >= m) for(int i = cnt;i >= 0;-- i) if(c[i] <= m) return cout << i << '\n', 0;
	ans = 0;
	for(int i = 0;i <= cnt;++ i)
	{
		M = m - c[i];
		Cnt = M / C;
		Cnt <<= 1;
		Cnt += i;
		ans = max(ans, Cnt);
	}
	cout << ans << '\n';
	return 0;
}
