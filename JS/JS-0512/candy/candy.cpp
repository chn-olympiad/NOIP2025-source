#include <bits/stdc++.h>
using namespace std;
#define int long long
#define debug(i) cout << i << endl;
#define getchar getchar_unlocked
#define f(l, r, i) for (int i = l; i <= r; i++)
//g++ -o candy candy.cpp -O2 -Wall -Wextra -std=c++14 -fsanitize=address,leak,undefined
//I'll come back next year!
struct candy{
    int x, y, type, sumave;
    bool point5;
}candy[100005];
int anss = 0;
void solve(int n, int m, int an) {
    bool k = 0;
    for (int i = 0; i < n; i++) {
        if (candy[i].x <= m) {
            swap(candy[i].x, candy[i].y);
            solve(n, m - candy[i].y, an + 1);
            swap(candy[i].x, candy[i].y);
            k = 1;
        }
    }
    if (k == 0) {
        anss = max(anss, an);
    }
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, m;
    cin >> n >> m;


    bool A = 1;
    int ans = 0;
    int minsum = 2147483647;
    int minsumnum;

    f(0, n - 1, i){
        cin >> candy[i].x >> candy[i].y;
        candy[i].type = i;
        if (candy[i].x != candy[i].y) A = 0;
        candy[i].sumave = candy[i].x + candy[i].y;

        if (candy[i].sumave % 2) candy[i].point5 = 1;
        else candy[i].point5 = 0;

        candy[i].sumave >>= 1;

        if (candy[i].sumave < minsum) {
            minsum = candy[i].sumave;
            minsumnum = i;
        }
    }
    if (A) {
        int minx = 2147483647;
        f(0, n - 1, i) {
            minx = min(minx, candy[i].x);
        }
        ans = m / minx;
        cout << ans << endl;
        return 0;
    }

    if (n == 1) {
        ans = 2 * (m / (candy[0].x + candy[0].y));
        if (m % (candy[0].x + candy[0].y) >= candy[0].x) ans++;
        cout << ans << endl;
        return 0;
    }
    
    solve(n, m, 0);
    cout << anss << endl;
    
    return 0;
}
