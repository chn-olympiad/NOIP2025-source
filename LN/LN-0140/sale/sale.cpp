#include <bits/stdc++.h>
using namespace std;

constexpr int mod = 998244353;

using i64 = long long;

i64 fac[5010],inv[5010],pwsp[5010],*pw = pwsp + 1;

i64 chs(int x,int y){
    if (x < y) return 0;
    return fac[x] * inv[x - y] % mod * inv[y] % mod;
}

void solve2(int n,int m){
    vector<int> a(n + 1);
    vector<i64> ifchs(1 << n);

    for (int i = 1;i <= n;i++)
        cin >> a[i];

    for (int i = 1;i < 1 << n;i++)
    	ifchs[i] = ifchs[i ^ (i & -i)] + a[__lg(i & -i) + 1];

    i64 ans = 0;

    for (int i = 0;i < 1 << n;i++){
    	vector<int> c;
    	for (int j = 1;j <= n;j++)
    		c.push_back(j);

    	sort(c.begin(),c.end(),[&](int x,int y){
    		double v1 = (i >> x - 1 & 1) + 1,v2 = (i >> y - 1 & 1) + 1;

    		if (a[x] / v1 != a[y] / v2)
    			return a[x] / v1 > a[y] / v2;

    		return a[x] > a[y];
    	});

    	int mm = 0;

    	i64 prz = 0;

    	for (auto j:c){
    		int v = (i >> j - 1 & 1) + 1;

    		if (mm + v > m) continue;

    		mm += v;

    		prz += a[j];
    	}

    	i64 ma = 0;

    	for (int k = 0;k < 1 << n;k++){
    		if (__builtin_popcount(k) + __builtin_popcount(i & k) > m) continue;

    		ma = max(ma,ifchs[k]);
    	}

    	ans += (ma == prz);
    }

    cout << ans << '\n';
}

void solve(){
    int n,m;
    cin >> n >> m;

    if (n <= 10){
        solve2(n,m);
        return ;
    }

    vector<int> a(n + 1),pl(n + 1);

    i64 ans = pw[n];

    for (int i = 1;i <= n;i++)
        cin >> a[i];

    sort(a.begin() + 1,a.end(),greater<>{});
    a.push_back(a.back());

    for (int i = 1;i <= n;i++){
        if (a[i] == a[i + 1]) continue;

        for (int j = n,pnt = i + 1;j > i;j--){
            if (a[j] * 2 <= a[i])
                continue;

            for (;a[j] + a[pnt] >= a[i];pnt++);

            int len = j - 2,len2 = i - 1;
            //我们希望<i的位置上的全部选中，>i位置上除了j全都选2并落榜，且这些位置要恰好凑出m-1
            //len选m-2-len2

            if (m - 2 - len2 < 0) continue;

            ans -= chs(len,m - 2 - len2) * 1LL * pw[n - max(j + 1,pnt) + 1] % mod;
            ans %= mod;

        }
    }

    cout << (ans + mod) % mod << '\n';
}

int main (){
    fac[0] = inv[0] = fac[1] = inv[1] = 1;

    for (int i = 2;i <= 5000;i++)
        inv[i] = (mod - mod / i) * 1LL * inv[mod % i] % mod;

    for (int i = 2;i <= 5000;i++)
        fac[i] = fac[i - 1] * 1LL * i % mod,inv[i] = inv[i - 1] * 1LL * inv[i] % mod;

    pw[0] = 1;

    for (int i = 1;i <= 5000;i++)
        pw[i] = (pw[i - 1] << 1) % mod;

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    int c,T;
    cin >> c >> T;

    for (;T--;solve());
}
