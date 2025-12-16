#include <bits/stdc++.h>

using namespace std;

using LL = long long;

const int N = 1e5 + 10;

int n, mnb = INT_MAX;
LL m, ans;
struct Candy {
    int c, inf;
    bool operator<(const Candy &b) { return c < b.c; }
} candy[N * 2];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin >> n >> m;
    for(int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        candy[i * 2] = {x + x, 0};
        candy[i * 2 + 1] = {x + y, 1};
        mnb = min(mnb, x + y);
    }
    sort(candy, candy + n * 2);
    multiset<int> sgl;
    for(int i = 0; i < n * 2; i++) {
        int c = candy[i].c, f = candy[i].inf;
        if(f) {
            if(m >= c)
                ans += m / c * 2, m %= c;
        } else {
            if(m >= c / 2)
                ans++, m -= c / 2, sgl.insert(c / 2);
            else
                break;
        }
    }
    for(int i : sgl)
        if(m >= mnb - i)
            ans++, m -= mnb - i;
    cout << ans << endl;
    return 0;
}