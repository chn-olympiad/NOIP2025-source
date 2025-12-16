#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5010, MOD = 998244353;
int a[N];
struct Candy
{
	int lst;
	int now;
	bool operator < (const Candy &w) const
	{
		double k = 1.0 * lst / now, wk = 1.0 * w.lst / w.now;
		if(abs(k - wk) > 1e-4) return k < wk;
		return lst < w.lst;
	}
}rer[N], anss[N];
int r1[N], r2[N];
int n, m, cnt1, cnt2, ans;


void dfs(int k)
{
	if(k > n)
	{
		cnt1 = cnt2 = 0;
		for(int i = 1; i <= n; i ++) anss[i] = rer[i];
		for(int i = 1; i <= n; i ++)
		{
			anss[i].lst = a[i];
			if(anss[i].now == 1) r1[++ cnt1] = anss[i].lst;
			else r2[++ cnt2] = anss[i].lst;
		}
//		for(int i = 1; i <= n; i ++) cout << anss[i].now << ' ';
		cout << '\n';
		sort(anss + 1, anss + n + 1);
		sort(r1 + 1, r1 + cnt2 + 1);
		sort(r2 + 1, r2 + cnt2 + 1);
		int kk = m, res = 0;
		for(int i = n; i >= 1; i --)
			if(kk >= anss[i].now) kk -= anss[i].now, res += anss[i].lst;
		int ks = m, ress = 0;
		for(int i = cnt2, j = cnt1; ;)
			if(ks == 1)
			{
				if(j) ress += r1[j --], ks --;
				break;
			}
			else if(ks == 0) break;
			else if(i && r2[i] > r1[j] + r1[j - 1]) ks -= 2, ress += r2[i --];
			else ress += r1[j --], ks --;
//		cout << res << ' ' << ress << '\n';
		if(res >= ress)
		{
			ans ++;
		}
		
		return;
	}
	for(int i = 1; i <= 2; i ++)
	{
		rer[k].now = i;
		dfs(k + 1);
	}
}
signed main()
{
freopen("sale.in", "r", stdin); //NO REPLACING!!!!!
freopen("sale.out", "w", stdout); //NO REPLACING!!!!!
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t --)
	{
		cin >> n >> m;
		for(int i = 1; i <= n; i ++) cin >> a[i];
		ans = 0;
		dfs(1);
		cout << ans << endl;
//		sort(a + 1, a + n + 1);
//		//gunmugunmugunmugunmugunmugunmugunmu
////		int ans = 2;//all 1 and all 2 are both ok
//		if(m == 2)
//		{
//			
//		}
	}
	
	return 0;
}//rp++
