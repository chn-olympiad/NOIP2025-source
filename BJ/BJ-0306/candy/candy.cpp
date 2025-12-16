#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 1e5 + 5;

pair<int, int> a[N];

vector<int> t;
int sum[N];
int pre[N];
int ans;

signed main () {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    int n, m;
    cin >> n >> m;

    for (int i = 1; i <= n; i ++) {
        cin >> a[i].first >> a[i].second;
        sum[i] = a[i].first + a[i].second;
        t.push_back(a[i].first);
    }

    sort(sum + 1, sum + 1 + n);
    sort(t.begin(), t.end());

    for (int i = 1; i <= n; i ++) {
        pre[i] = pre[i - 1] + t[i - 1];
    }

    int shangxian = m / sum[1];


    for(int i = 0; i <= shangxian; i ++) {

        int shengyu = m - sum[1] * i;
//        cout << shengyu << endl;

        if (pre[n] < shengyu) continue;
//
        int l = 0, r = n;
        while (l < r) {
            int mid = l + r + 1 >> 1;
            if (pre[mid] <= shengyu) l = mid;
            else r = mid - 1;
        }

        ans = max(i * 2 + l, ans);

//        cout << ans << endl;
    }

    cout << ans << endl;

    return 0;
}
