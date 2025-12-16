#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int maxn = 1e5 + 10;
int n;
ll m;
int a[maxn];

int main(){

    freopen("candy.in", "r" , stdin);
    freopen("candy.out", "w", stdout);
    
    cin >> n >> m;
    ll two = 1e18;
    for(int i = 1; i <= n; i ++){
        int x, y;
        cin >> x >> y;
        two = min(two, (x + y) * 1ll);
        a[i] = x;
    }

    sort(a + 1, a + 1 + n);

    ll ans = 0;
    ll pre = 0;
    for(int i = 0; i <= n; i ++){

        pre += a[i];
        ll m1 = m;
        m1 -= pre;
        ll x = m1 / two * 2;
        ans = max(ans, i + x);
    }
    cout << ans << endl;
    return 0;
}
