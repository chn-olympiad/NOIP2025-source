#include <bits/stdc++.h>

using namespace std;

// struct Candy {
//     long long price;
//     bool mustbuy2;

//     const bool operator<(const Candy& other) const{
//         return price > other.price;
//     }
// };

struct Candy {
    long long a, b;
    const bool operator<(const Candy& other) const{
        return a < other.a;
    }
};

long long n, m;
vector<Candy> v;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
#ifndef MYDEBUG
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
#endif
    cin >> n >> m;

    int mn = -1;
    for (int i = 1; i <= n; i++) {
        int a, b;
        cin >> a >> b;
        v.push_back({a, b});
        if (mn == -1 || a + b < mn) {
            mn = a + b;
            // cout << "mn: " << a << ' ' << b << endl;
        }
    }

    // cout << "sz=" << v.size() << endl;
    sort(v.begin(), v.end());

    int ans = 0;
    for (auto& i : v) {
        if (m < i.a || i.a * 2 > mn) break;
        // cout << "" << i.a << " " << i.b << endl;
        ans++;
        m -= i.a;
        i = {i.b, i.a};
    }

    ans += 2 * (m / mn);
    m %= mn;
    // cout << "eaten" << mn << endl;
    // cout << "now " << m << endl;

    sort(v.begin(), v.end());

    // cout << v[0].a << ' ' << v[0].b << endl;
    // cout << v[1].a << ' ' << v[1].b << endl;

    for (auto& i : v) {
        if (m < i.a) break;
        // cout << "eaten" << i.a << " " << i.b << endl;
        ans++;
        m -= i.a;
    }

    // int ans = 0;
    // while (true) {
    //     if (v.back().mustbuy2) {
    //         if (m >= v.back().price * 2) {
    //             ans += 2;
    //             m -= v.back().price * 2;
    //         } else {
    //             v.pop_back();
    //         }
    //     } else {
    //         if (m >= v.back().price) {
    //             ans++;
    //             m -= v.back().price;
    //         } else {
    //             break;
    //         }
    //     }
    // }

    cout << ans;

    return 0;
}