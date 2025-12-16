#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = (l); i <= (r); i++)
#define per(i, l, r) for(int i = (l); i >= (r); i--)
#define int long long
#define pb emplace_back
#define FRE(s) freopen(s".in", "r", stdin), freopen(s".out", "w", stdout);
// #define endl '\n'
using namespace std;
using pii = pair<int, int>;
using i32 = int32_t;
using i64 = int64_t;

i32 main(){
    FRE("candy");
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1);
    vector<int> b(n + 1);
    int minn = 0x3f3f3f3f3f3f3f3f;
    rep(i, 1, n){
        cin >> a[i] >> b[i];
        b[i] += a[i], minn = min(minn, b[i]);
    }
    sort(a.begin(), a.end());
    int i = 1, ans = 0;
    while(i < n){
        if(a[i] * 2 < minn){
            m -= a[i], ans++;
        }else{
            break;
        }
        i++;
    }
    // cout << endl;
    // cout << m << endl;
    ans += m / minn * 2;
    m -= ((int)m / minn) * minn;
    if(i > 1 && m + a[i - 1] >= minn){
        ans++, m += a[i - 1];
        m -= minn;
        i--;
    }
    if(i <= n && m >= a[i]) ans++;
    // cout << m << " " << a[i - 1] << " " << ans << endl;
    cout << ans << endl;
    return 0;
}

/*
g++ candy.cpp -O2 -std=c++14 -static -Wall -Wextra -o candy

AFOed
Goodbye, OI
*/