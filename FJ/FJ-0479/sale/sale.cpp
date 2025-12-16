#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int PowerfulN = 5005,PowerfulMaxn = 5000;
const ll mod = 998244353;

ll fac[PowerfulN],in[PowerfulN];
ll power2[PowerfulN];
void init()
{
	power2[0] = 1;
	for(int i = 1; i <= PowerfulMaxn; i++) power2[i] = power2[i - 1] * 2ll % mod;
}

namespace Sub1_5
{
	const int N = 5005;
	int n,m; ll a[N],w[N],f[N];
	void solve()
	{
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		
		int ans = 0;
		for(int S = 0; S < (1 << n); S++)
		{
			memset(f,0,sizeof(ll) * (m + 1));
			for(int i = 1; i <= n; i++)
			{
				w[i] = (S >> (i - 1) & 1)? 1 : 2;
				for(int j = m; j >= w[i]; j--)
					f[j] = max(f[j],f[j - w[i]] + a[i]);
			}
//			for(int i = 1; i <= n; i++)
//				cout << w[i] << " ";
//			cout << endl;
//			for(int i = 0; i <= m; i++)
//				cout << f[i] << " ";
//			cout << endl;
			vector<pair<pair<double,ll>,int> > g;
			for(int i = 1; i <= n; i++)
				g.push_back({{1.0 * a[i] / w[i],a[i]},i});
			sort(g.begin(),g.end(),[](pair<pair<double,ll>,int> x,pair<pair<double,ll>,int> y) {
				return x.first == y.first? x.second < y.second : x.first > y.first;
			});
			ll sum = 0,mm = m;
			for(pair<pair<double,ll>,int> i : g)
				if(mm >= w[i.second]) mm -= w[i.second],sum += a[i.second];
			if(sum == f[m]) ans++;
			
//			cout << S << " " << sum << " " << f[m] << endl << endl;
		}
		
		cout << ans << "\n";
	}
}
namespace Subm2
{
	const int N = 5005;
	int n,m; ll a[N];
	void solve()
	{
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		sort(a + 1,a + n + 1,greater<int>());
		
		ll ans = power2[n];
		for(int i = 1; i <= n; i++) if(a[i] * 2 > a[1])
		{
			if(i != 1) ans = (ans - 1) % mod;
			for(int j = i + 1; j <= n; j++)
				if(a[i] + a[j] < a[1])
					ans = (ans - power2[n - j]) % mod;
		}
		ans = (ans + mod) % mod;
		cout << ans << endl;
	}
}
namespace Sub18
{
	const int N = 5005;
	int n,m; ll a[N];
	void solve()
	{
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		cout << power2[n] << "\n"; 
	}
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int kase,T; cin >> kase >> T;
	
	init();
	while(T--)
	{
//		Subm2::solve();
		if(kase <= 5) Sub1_5::solve();
		else if(kase >= 7 && kase <= 9 || kase == 14 || kase == 15) Subm2::solve();
     	else if(kase == 18 || kase == 16) Sub18::solve();
		
	}
	return 0;
}
/*
0 1
3 2
5 3 1

*/
