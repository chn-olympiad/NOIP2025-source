#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll INF = 0x3f3f3f3f;
const int maxn = 5e4 + 2000;

int n, q;
ll a[maxn];
ll s[maxn];
ll ans[maxn];
int main (){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >>a[i];
        s[i] = s[i - 1] + a[i];
    }
    cin >> q;

    for(int i = 1; i <= q; i++){
        for(int i = 1; i <= n; i++){
            ans[i] = - INF;
        }

        int L, R;
        cin >> L >> R;
        for(int i = 1; i <= n - L + 1; i++){
            int l = i;
            for(int r = l + L - 1; r <= min(n, l + R - 1); r++){
                    for(int i = l; i <= r; i++){
                        if(ans[i] < s[r] - s[l - 1]) ans[i] = s[r] - s[l - 1];
                    }
            }
        }
        //for(int i = 1; i <= n; i++) cout << ans[i] << ' ';
        //cout << '\n';
        ull res = 0;
        for(int i = 1; i <= n; i ++){
            res = (res ^ (ans[i] * i));
        }
        cout << res << '\n';
    }

}
