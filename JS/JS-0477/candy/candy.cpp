#include <cstring>
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
#include <functional>

namespace std {
    class Read {
        public:
        template<typename T>
        inline Read operator >> (T & x) {
            T sum = 0, opt = 1;
            char ch = getchar();
            while(!isdigit(ch)) opt = (ch == '-') ? -1 : 1, ch = getchar();
            while( isdigit(ch)) sum = (sum << 1) + (sum << 3) + (ch ^ 48), ch = getchar();
            x = sum * opt; return *this;
        }
    };
}
#define int long long
#define all(a) a.begin(), a.end()

using namespace std; Read fin;

const int INF = 0x3f3f3f3f3f3f3f3f;

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    int n, m; fin >> n >> m;

    int __x = INF, p = -1, pos = -1;

    vector<pair<int,int> > arr(n + 1);

    int cnt = 0;

    sort(1 + all(arr));

    for (int i = 1; i <= n; i ++ ) {
        fin >> arr[i].first >> arr[i].second;
        if (__x > arr[i].first + arr[i].second)
            __x = arr[i].first + arr[i].second;
    }

    // vector<bool> st(n + 1, false);

    // for (int i = 1; i <= n; i ++ ) {
    //     if (arr[i].first * 2 < __x and m >= arr[i].first and i != pos and p <= arr[i].first) {
    //         cnt ++ ; m -= arr[i].first;
    //         st[i] = true;
    //     }
    // }
    // cout << m << endl;

    cnt += m / __x;
    m %= __x;
    // cout << m << " " << cnt << endl;
    // cout << __x << " " << p << endl;

    vector<int> vec;
    for (int i = 1; i <= n; i ++ ) {
        // if (!st[i])
            vec.push_back(arr[i].first);
    }
    sort(all(vec));
    vector<int> t;
    int res = cnt * 2;
    for (int i : vec) {
        if (i <= m) m -= i, res ++ ;
        else t.push_back(i);
    }

    for (int i = 2; i < t.size(); i ++ ) {
        if (t[i - 2] + t[i - 1] + t[i] <= m + __x and cnt) res ++ , m = m + __x - (t[i - 2] + t[i - 1] + t[i]), cnt -- , i += 2;
    }

    // cout << m << endl;
    // cout << __x << " " << p << endl;

    // cout << cnt << endl;
    cout << res << endl;
}