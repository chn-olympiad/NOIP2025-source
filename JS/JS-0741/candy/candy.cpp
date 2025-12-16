#include <bits/stdc++.h>
#define ing long long
using namespace std;

const int N = 1e5;
int n, m;
int ans, s, miny;
int x[N + 5], y[N + 5], z[N + 5];

struct node{
    int x, y, z;
}a[N + 5];

int cmp(node X, node Y) {
    return X.z < Y.z;
}

int cmp1(node X, node Y) {
    return X.x < Y.x;
}

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        a[i].z = a[i].x + a[i].y;
    }
    sort (a + 1, a + n + 1, cmp);
    int t = a[1].z;
    ans = m / a[1].z * 2;
    s = m - (m / a[1].z * a[1].z);
    if (m % a[1].z == 0) {
        cout << ans << "\n";
        return 0;
    }
    a[1].x = a[1].y = INT_MAX;
    sort (a + 1, a + n + 1, cmp1);
    if(s < a[1].x) {
        cout << ans << "\n";
        return 0;
    }
    s -= a[1].x;
    miny = a[1].y;
    ans ++;
    if(s <= 0) {
        cout << ans << "\n";
        return 0;
    }
    for (int i = 2; i <= n; i++) {
        if (miny == INT_MAX) i --;
        if (a[i].x > miny) {
            ans ++;
            s -= miny;
            miny = INT_MAX;
            if(s == 0) {
                cout << ans << "\n";
                return 0;
            }
        }
        else {
            ans ++;
            s -= a[i].x;
            miny = min (miny, a[i].y);
            if (s == 0) {
                cout << ans << "\n";
                return 0;
            }
        }
        if (s < min(miny, a[i + 1].x)) {
            while(1) {
                int tt = min(miny, a[i + 1].x) + min(min (miny, a[i + 1].y), a[i + 2].x) + min(min (miny, a[i + 2].y), a[i + 3].x);
                int ttt = min(miny, a[i + 1].x) + min(min (miny, a[i + 1].y), a[i + 2].x);
                int tttt = min(miny, a[i + 1].x) + min(min (miny, a[i + 1].y), a[i + 2].x) + min(min (miny, a[i + 2].y), a[i + 3].x) + min(min (miny, a[i + 3].y), a[i + 4].x);
                if(s + t >= tt){
                    ans ++;
                    s = s + t - tt;
                    i += 3;
                }
                else if (s + t >= ttt) {
                    ans ++;
                    s = s + t - tt;
                    i += 2;
                }
                else if (s + t >= tttt) {
                    ans ++;
                    s = s + t - ttt;
                    i += 4;
                }
                else {
                    cout << ans << "\n";
                    return 0;
                }
            }
        }
    }
    return 0;
}
