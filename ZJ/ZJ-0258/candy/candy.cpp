#include<bits/stdc++.h>
using namespace std;
namespace my_namespace {

#define ll long long
const ll N = 1e5 + 10;
ll b[N];
void main() {
    ll n, m;
    cin >> n >> m;
    ll minn = 1e18;
    for (ll i = 1; i <= n; i++) {
        ll x, y;
        cin >> x >> y;
        minn = min(minn, x + y);
        b[i] = x;
    }
    sort(b + 1, b + n +1);
    for (ll i = 1; i <= n; i++) {
        b[i] += b[i-1];
    }
    ll ans = 0;
    for (ll i = 0; i <= n; i++) {
        ans = max(ans, i + (m - b[i]) / minn * 2);
    }
    cout << ans << endl;
}

}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int ttt = 1;
    //cin >> ttt;
    while(ttt--) my_namespace::main();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -Wl,--stack=512000000 -fno-ms-extensions 1.cpp -o 1
*/
