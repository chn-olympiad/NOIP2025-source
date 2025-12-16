#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;

const int N = 1e5 + 5;

struct node
{
    int fi, se;
    bool operator<(const node& mem)
    {
        if (fi != mem.fi) return fi < mem.fi;
        return se < mem.se;
    }
};

int n, mn, pos; ll m, sum, ans;
node a[N];

int main()
{
	mn = 2e9; 
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for (int i = 1; i <= n; ++i)
    {
        scanf("%d%d", &a[i].fi, &a[i].se);
        mn = min(mn, a[i].fi + a[i].se);
    }
    sort(a + 1, a + 1 + n);
    for (int i = 1; i <= n; ++i)
    {
    	if (mn == a[i].fi + a[i].se)
    	{
    		pos = i; break;
		}
	}
	for (int i = 0; i <= n; ++i)
	{
		m -= a[i].fi;
		ans = max(ans, i + m / mn * 2 + (i >= pos && m % mn >= a[pos].se));
	}
    printf("%lld", ans);
    return 0;
}
