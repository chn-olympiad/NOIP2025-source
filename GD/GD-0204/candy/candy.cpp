#include <algorithm>
#include <cstdio>
#include <iostream>
using namespace std;
typedef long long ll;
typedef pair <int, int> PII;
const int N = 1e5 + 5;
int n, bstid, a[N];ll m, mn, ans, bst;
bool vis[N];

void read(int &x)
{
	x = 0;char c = getchar();
	while(c < 48 || 57 < c)c = getchar();
	while(48 <= c && c <= 57)x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	scanf("%d%lld", &n, &m), mn = bst = 3e9;
	for(int i = 1, x;i <= n;i++)
	{
		read(a[i]), read(x);
		if(a[i] + x < bst || (a[i] + x == bst && a[i] < a[bstid]))
			bst = a[i] + x, bstid = i;
	}
	sort(a + 1, a + n + 1);
	for(int i = 1;i <= n;i++)
		if((a[i] << 1) < bst && a[i] <= m)
			m -= a[i], vis[i] = true, ans++, mn = min(mn, (ll)a[i]);
		else mn = min(mn, (ll)a[i]);
	if(vis[bstid] && bst - a[bstid] <= m)m -= bst - a[bstid], ans++;
	ans += 2ll * m / bst, m -= 1ll * bst * (m / bst), ans += min(mn, (ll)a[bstid]) <= m;
	printf("%d\n", ans);
	return 0;
}
