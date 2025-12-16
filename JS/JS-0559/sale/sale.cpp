#include <bits/stdc++.h>
using namespace std;

int c, t, n, m;
int a[1005]; //shuaimai
int w[1005]; //yuan
long long mod = 998244353;
long long maxy = 0;
long long cnt = 0;

void make_a(int now) {
    if (now > n) {
        bool ifv[1005] = {false};
        priority_queue<pair<int, int>, vector<pair<int, int>>> x;
        for (int i = 1; i <= n; i++) {
            x.push({w[i]/a[i], i});
        }

        int money = m;
        long long ans = 0;
        int tiao = 1;
        for (int i = 1; i <= n; i += tiao) {
            tiao = 1;
            if (money <= 0) break;
            auto v = x[i];
            xx = v.first, b = v.second;

            maxw = w[b];
            ni = i;
            for (int j = i+1; j <= n; j++) {
                if (x[j].first == xx) {
                    if (w[x[j].second] > w[b] || !ifv[x[j].second]) {
                        if (a[x[j].second] <= money) {
                            maxw = w[x[j].second];
                            ni = j;
                            tiao = i-j;
                        }
                    }
                } else break;
            }

           if (money - a[x[ni].second] >= 0) {
                money -= a[x[ni].second];
                ans += maxw;
                ifv[x[ni].second] = true;
           }
        }

        if (ans > maxy) cnt = 1;
        else if (ans == maxy) {
            cnt++;
            cnt %= mod;
        }

        return;
    }

    a[now] = 1;
    make_a(now+1);
    a[now] = 2;
    make_a(now+1);
    a[now] = 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    freopen("sale.in", stdin);
    freopen("sale.out", stdout);

    cin >> c >> t;

    while (t--) {
        cin >> n >> m;

        for (int i = 1; i <= n; i++) {
            cin >> w[i];
        }

        make_a(1);

        cout << cnt << endl;
    }

    return 0;
}
