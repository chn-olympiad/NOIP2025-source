
#include <bits/stdc++.h>
//#define int long long

using namespace std;
int c, t;
int n, m, mm;
int val[100005];
struct P{
	double v;
	bool b = 0;
}a[100005];
bool cmd(P x, P y) {return x.v > y.v;}
int solve(int x) {
    for (int i = 1; i <= n; i ++)a[i].b = 0;
	int sm = 0;
	for (int i = 1; i <= n; i ++) {
		if (((x >> i) & 1)) {
                a[i].v = val[i] / 2.0;
                a[i].b = 1;
		}
		else a[i].v = val[i];
    }
	sort(a + 1, a + 1 + n, cmd);
    for (int i = 1; i <= n && m > 0; i ++) {
		if(a[i].b && m >= 2) {
			m -= 2;
			sm += a[i].v * 2.0;
		} else if(!a[i].b){
			m --;
			sm += a[i].v;
		}
	}
	m = mm;
	return sm;
}
int real(int x) {
    for (int i = 1; i <= n; i ++)a[i].b = 0;
	int sm = 0;
	int ans = -1;
	for (int i = 1; i <= n; i ++) {
		if (((x >> i) & 1)) {
                a[i].v = val[i];
                a[i].b = 1;
		}
		else a[i].v = val[i];
    }
    for (int i = (1 << n) - 1;i > 0; i --) {
        for (int j = 1; j <= n; j ++) {
            if (((i >> j) & 1)) {
                    if (a[i].b){
                        m -= 2;
                        sm += a[i].v;
                    } else {
                    m --;sm += a[i].v;
                    }

            }
        }
        if (m > 0)ans = max(ans, sm);
    }
    m = mm;
    return ans;
}
int main() {
	 freopen("sale.in", "r", stdin);
	 freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while (t --) {
            cin >> n >> m;
            mm = m;
            if (c == 18) {
                int mod = 998244353;
            	int ans = 1;
            	for (int i = 1; i <= n; i ++) {
            		ans *= 2;
            		ans *= mod;
            	}
            	cout << ans << '\n';
            }
    	if (c <= 5) {
    		for (int i = 1; i <= n; i ++) cin >> val[i];
    		int ans = 0;
    		for (int i = (1 << n) - 1;i > 0; i --) {
    			if (solve(i << 1) == real(i << 1)) ans ++;
    		}
    		cout << ans << '\n';
    	}
    }

	return 0;
}
/*
0 1
3 2
1 3 5

*/


