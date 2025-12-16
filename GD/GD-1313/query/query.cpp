#include <iostream>
#include <deque>
using namespace std;
#define it __int128
#define ULL unsigned long long
#define int long long
#define debug 0

const int N = 5e4 + 10,INF = 1e18;
it mod = 1;
int n,m,sum[N],a[N],L[N],R[N],p[N];
deque <int> q;
bool A = 1;

inline void subtaska()
{
	for(int k = 1;k <= m;k ++)
	{
		it ans = 0;
		int len = L[k];
		for(int i = len;i <= n;i ++) p[i] = sum[i] - sum[i - len];
		for(int i = 1;i < len;i ++) p[i] = -INF;
		for(int i = n;i >= 1;i --)
		{
			while (!q.empty() && p[q.front()] <= p[i]) q.pop_front();
			q.push_front(i);
			while (!q.empty() && q.back() - i + 1 > len) q.pop_back();
			int res = p[q.back()] * i;
			if (res < 0) ans ^= (mod + res);
			else ans ^= res;
			if (debug) cout << i << ' ' << res / i << endl;
		}
		ULL apn = ans;
		cout << apn << endl;
	}
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> n;
	for(int i = 1;i <= 64;i ++) mod *= 2;
	for(int i = 1;i <= n;i ++) cin >> a[i],sum[i] = sum[i - 1] + a[i];	
	cin >> m;
	for(int i = 1;i <= m;i ++)
	{
		cin >> L[i] >> R[i];
		A &= (L[i] == R[i]);
	}
	if (A)
	{
		subtaska();
		return 0;
	}
	return 0;
}
/*
1
-1
1
1 1

*/
