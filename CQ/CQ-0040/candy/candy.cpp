#include<bits/stdc++.h>
typedef long long ll;
#define fi first
#define se second
#define pii pair<int, int>
using namespace std;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int N = 1e5 + 5, inf = 0x3f3f3f3f;
ll n, m;
ll x[N], y[N];
void SOLVE() {
    cin>>n>>m;
    ll minn = INF;
    for(int i = 1; i <= n; i++) cin>>x[i]>>y[i], minn = min(minn, x[i] + y[i]);
    sort(x + 1, x + n + 1);
    ll ans = 0, sum = 0;
    for(int i = 0; i <= n; i++) {
        sum += x[i];
        if(sum <= m) ans = max(ans, i + (m - sum) / minn * 2);
    }
    cout<<ans<<'\n';
}
int main() {
#ifdef ddxrS
    freopen("sample.in", "r", stdin);
    freopen("sample.out", "w", stdout);
#else
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int t = 1;
    while(t--) SOLVE();
    cerr<<clock() * 1.0 / CLOCKS_PER_SEC<<'\n';
    return 0;
}
//g++ -o candy candy.cpp -std=c++14 -O2 -DddxrS