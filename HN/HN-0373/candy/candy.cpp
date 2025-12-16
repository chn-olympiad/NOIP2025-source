#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXX = 1e5 + 5;

int n, a[MAXX], b[MAXX], m, ans, minn = LLONG_MAX;

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> a[i] >> b[i];
        minn = min(a[i] + b[i], minn);
    }
    sort(a + 1, a + 1 + n);
    int i = 1;
    for(; i <= n; i++){
        if(a[i] < minn * 1.0 / 2 && a[i] <= m){
            m -= a[i];
            ans++;
        }else{
            break;
        }
    }
    //cout << minn << "\n";
    ans += m / minn * 2;
    m %= minn;
    if(m + a[i - 1] > minn){
        m = (m + a[i - 1]) % minn;
        ans++;
        i--;
    }
    for(; i <= n; i++){
        if(a[i] <= m){
            m -= a[i];
            ans++;
        }else{
            break;
        }
    }
    cout << ans << '\n';
    return 0;
}
