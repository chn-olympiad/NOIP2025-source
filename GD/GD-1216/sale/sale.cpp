#include <iostream>
#include <algorithm>
#include <queue>
#include <cstring>
#define rep(i, j, k) for(int i = j; i <= k; i++)
#define rop(i, j, k) for(int i = j; i >= k; i--)
#define ll long long
#define big __int128
using namespace std;
const int N = 5005, mod = 998244353;
int c, t, vis[N], a[N];
ll res, f[55], jc[N];
inline ll qpow(ll x, ll y)
{
	ll res = 1;
	while(y){
		if(y & 1) res *= x, res %= mod;
		x *= x;
		x %= mod;
		y >>= 1;
	}
	return res;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	jc[0] = 1;
	rep(i, 1, N - 2) jc[i] = jc[i - 1] * i, jc[i] %= mod;
	while(t--){
		memset(vis, 0, sizeof vis);
		memset(a, 0, sizeof a);
		res = 0;
		//clean
		int n, m;
		cin >> n >> m;
		rep(i, 1, n) cin >> a[i];
		sort(a + 1, a + n + 1, greater<ll>());
		if(m == 1){cout << qpow(2, n) << "\n"; continue;}
		if(n <= 10){
			int lim = 1 << n;
			lim--;
			rep(i, 0, lim){
				int x = i, cnt = 0, d[15] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
				memset(f, 0, sizeof f);
				ll s1, s2, s3;
				s1 = s2 = s3 = 0;
				int tmp = m;
				while(x){
					cnt++;
					d[cnt] += x % 2;
					x >>= 1; 
				}
				priority_queue<pair<int, pair<int, int> > > q;
				rep(j, 1, n) q.push({a[j] / d[j], {a[j], n - j}});
				while(!q.empty()){
					pair<int, pair<int, int> > u = q.top();
					q.pop();
					int w = (u.first == u.second.first ? 1 : 2);
					if(tmp >= w){
						tmp -= w;
						s1 += u.second.first;
					}
				}
				tmp = m;
				rep(j, 1, n)
					rop(k, tmp, d[j]) f[k] = max(f[k], f[k - d[j]] + a[j]);
				res += f[m] == s1;
			}			
			cout << res << "\n";
			continue;
		}
		cout << jc[n] << "\n";
	}
	return 0;
}
/*
fc sale3.out sale3.ans
*/
