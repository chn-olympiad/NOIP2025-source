#include <bits/stdc++.h>
#define int long long
#define rep(i, n) for(int i = 1; i <= n; i++)
using namespace std;
const int N = 5000 + 10, INF = 9e18, mod = 998244353;
void Test_18(){
    int t;
    cin >> t;
    int a[N];
    while(t--){
        int n, m;
        cin >> n >> m;
        rep(i, n) cin >> a[i];
        int ans(1);
        rep(i, n){
            ans = ans * 2 % mod;
        }
        cout << ans << '\n';

    }
}
bool cmp(int a, int b){
    return a > b;
}
void Test_1(){
    int t;
    cin >> t;
    int a[20];
    pair<int,int> f[20];
    int b[20] = {0};
    while(t--){
        int n, m, ans(0);
        cin >> n >> m;
        rep(i, n) cin >> a[i];
        sort(a + 1, a + n + 1, cmp);
        rep(i, n) b[i] = b[i - 1] + a[i];
        for(int k = 0; k <= (1 << n) - 1; k++){
            int tmp = m, cnt(0), sum(0);
            rep(i, n) {
                if((k >> (i - 1)) & 1) f[i] = make_pair(a[i] * 2, 2);
                else f[i] = make_pair(a[i], 1);
            }
            sort(f + 1, f + n + 1);
            for(int i = n; i >= 1; i--){
                if(f[i].second == 1 && tmp >= 2){
                    tmp -= 2; cnt++;
                    sum += f[i].first;
                }
                else if(tmp >= 1){
                    tmp--;
                    cnt++;
                    sum += f[i].first / 2;
                }
            }
            if(sum == b[cnt]) ans++;
        }
        cout << ans << '\n';
    }
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c;
    cin >> c;
    if(c == 18){
        Test_18();
    }
    if(1 <= c && c <= 3){
        Test_1();
    }
    return 0;
}
