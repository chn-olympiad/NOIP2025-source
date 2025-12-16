#include<bits/stdc++.h>
#define pb push_baxk()
#define pii pair<int, int>
#define fi first
#define se second
#define ll long long
using namespace std;

const int maxn = 1e5 + 5;
int n;
ll m;
int tmp[maxn], mn;

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> m;
    mn = 2e9 + 31;
    for(int i = 1; i <= n; i++){
        int x, y;
        cin >> x >> y;
        tmp[i] = x;
        mn = min(mn, x + y);
    }
    sort(tmp + 1, tmp + n + 1);
    ll s = m;
    ll ans = m / mn * 2;
    for(int i = 1; i <= n; i++){
        s -= tmp[i];
        if(s >= 0){
            ans = max(ans, s / mn * 2 + i);
        }
    }
    cout << ans << '\n';

    return 0;
}