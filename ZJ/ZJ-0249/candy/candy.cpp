#include<bits/stdc++.h>
#define int long long
#define void inline void
using namespace std;
const int maxn = 1e+5 + 5, inf = 1e17;
int n, m, mn = inf, mnpos, tot, oo;
int a[maxn], b[maxn];
struct op
{
    int x, id;
    friend bool operator < (const op &x, const op &y)
    {
        return x.x < y.x;
    }
}p[maxn], q[maxn];
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i] >> b[i];
        if (a[i] + b[i] < mn)
        {
            mn = a[i] + b[i];
            mnpos = i;
        }
    }
    for (int i = 1; i <= n; i++)
    {
    	 p[++tot] = {a[i], i};	
	}	
    sort(p + 1, p + n + 1);
    int ans = 0;
    ans += m / mn * 2;
    m %= mn;
    for (int i = 1; i <= n; i++)
    {
        if (m >= p[i].x)
        {
            m -= p[i].x;
            ans++;
        }
        else if (i < n && p[i].x + p[i + 1].x < mn)
        {
            m += mn - (p[i].x + p[i + 1].x);
            i++;
        }
        else
        {
        	break;
		}
    }
    cout << ans;
	return 0;
}
