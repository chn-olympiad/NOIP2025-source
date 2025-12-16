#include<bits/stdc++.h>
using LL = long long;
using uLL = unsigned long long;
using namespace std;
const int N = 5e4 + 5;

int n, Q, a[N];
LL s[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    cin >> Q;
    while(Q--){
        int L, R; cin >> L >> R;
        uLL cur = 0;

        for(int i = 1; i <= n; i++){
            LL mx = -1e18;
            for(int len = L; len <= R; len++){
                for(int j = max(1, i - len + 1); j <= min(n - len + 1, i); j++){
                    mx = max(mx, s[j + len - 1] - s[j - 1]);
                }
            }
            cur ^= 1ull * i * mx;
            //cout << mx << ' ';
        }//cout << '\n';
        cout << cur << '\n';
    }
    //cerr << (double)clock() / CLOCKS_PER_SEC << 's' << endl;
    return 0;
}