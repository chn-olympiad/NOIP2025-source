#include <algorithm>
#include <iostream>
#include <cstdio>
using namespace std;

typedef long long ll;

ll n, m, x[100001], y[100001], a[100001];
ll tar = -1, tarmin = 9e18, tarx = -1, tary = -1;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        if (x[i] + y[i] < tarmin || (x[i] + y[i] == tarmin && x[i] > tarx)) {
            tar = i;
            tarmin = x[i] + y[i];
            tarx = x[i];
            tary = y[i];
        }
    }
    //cout << tar << endl;
    ll cur = 0;
    for (int i = 1; i <= n; i++) {
        if (i == tar) {
            continue;
        }
        a[++cur] = x[i];
    }
    sort(a + 1, a + cur + 1);
    /*
    for (int i = 1; i <= cur; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    */
    int fl = 0;
    ll num = m / (x[tar] + y[tar]) * 2;
    ll gap = m % (x[tar] + y[tar]);
    if (gap >= x[tar]) {
        num++;
        gap -= x[tar];
        fl = 1;
    }
    ll cnt = 0, maxn = num, sum = 0;
    //cout << num << " " << gap << endl;
    for (int i = 1; i <= cur; i++) {
        sum += a[i];
        if (sum > gap) {
            ll de = (sum - gap) / (x[tar] + y[tar]);
            gap += de * (x[tar] + y[tar]);
            cnt += 2 * de;
            if ((cnt + fl) & 1) {
                if (sum > gap) {
                    de++;
                    gap += x[tar];
                    cnt++;
                }
                if (sum > gap) {
                    de++;
                    gap += y[tar];
                    cnt++;
                }
            }
            else {
                if (sum > gap) {
                    de++;
                    gap += y[tar];
                    cnt++;
                }
                if (sum > gap) {
                    de++;
                    gap += x[tar];
                    cnt++;
                }
            }
        }
        //cout << i << " " << sum << " " << gap << " " << cnt << " " << num + i - cnt << endl;
        maxn = max(maxn, num + i - cnt);
    }
    cout << maxn << endl;
    return 0;
}
