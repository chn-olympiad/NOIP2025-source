#include<bits/stdc++.h>
#define int long long
using namespace std;

typedef long long ull;
const int N = 5e4+10;
int n, a[N], q;
ull k[N], d[N];
int que[N], h, t = -1;

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i ++)
        cin >> a[i];
    cin >> q;
    int L, R;
    while(q --) {
        cin >> L >> R;
        for(int i = 1; i <= n; i ++)
            k[i] = 0;
        if(L == R) {
            int s = 0, mx = 0;
            for(int i = 1; i <= L; i ++)
                s += a[i];
            mx = s;
            for(int i = 1; i <= n; i ++) {
                d[i] = s;
                s = s - a[i] + a[i + L];
            }
            // que[++ t] = 1; k[1] = d[1];
            for(int i = 1; i <= n; i ++) {
                while(t >= h && que[h] + L - 1 < i) h ++;
                while(t >= h && d[i] > d[que[t]])
                    t --; 
                que[++ t] = i;
                k[i] = d[que[h]];
            }
            int ans = 0;
            for(int i = 1; i <= n; i ++)
                ans ^= i * k[i];
            for(int i = 1; i <= n; i ++)
                cout << k[i] << ' ';
            cout << '\n';
            // cout << ans << '\n';
        }
    }
}