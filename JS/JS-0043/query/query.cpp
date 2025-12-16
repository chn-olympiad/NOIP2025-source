#include <bits/stdc++.h>
#define int long long
#define N 50005
using namespace std;
bool st;
int a[N], n, q;
int pre[N];
int ans[3005][3005], que[3005], res[3005];
bool ed;
void work1() {
    for(int len = 1; len <= n; len++) {
        int tl = 1, hd = 0;
        for(int i = 1; i <= n; i++) {
            while(tl <= hd && que[tl] < i-len+1) tl++;
            if(i+len-1 <= n) {
                res[i] = pre[i+len-1]-pre[i-1];
                while(tl <= hd && res[que[hd]] < res[i]) hd--;
                que[++hd] = i;
            }
            ans[i][len] = res[que[tl]];
        }
    }
    cin >> q;
    while(q--) {
        int L, R, tmp;
        unsigned long long aa = 0ull;
        cin >> L >> R;

        for(int i = 1; i <= n; i++) {
            tmp = LLONG_MIN;
            for(int len = L; len <= R; len++) tmp = max(tmp, ans[i][len]);
            aa ^= (tmp * 1ull * i);
        }
        /*
        for(int i = 1; i <= n; i++) {
            tmp = LLONG_MIN;
            for(int len = L; len <= R; len++) {
                for(int l = max(1ll, i-len+1); l <= i; l++) {
                    int r = l+len-1;
                    tmp = max(tmp, pre[r]-pre[l-1]);
                }
            }
            ans ^= (tmp * 1ull * i);
        }
        */
        cout << aa << '\n';
    }
    return;
}
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        pre[i] = pre[i-1]+a[i];
    }
    if(n <= 3000) {
        work1();
        return 0;
    }
    cin >> q;
    while(q--) {
        int L, R, tmp;
        unsigned long long aa = 0ull;
        cin >> L >> R;
        for(int i = 1; i <= n; i++) {
            tmp = LLONG_MIN;
            for(int len = L; len <= R; len++) {
                for(int l = max(1ll, i-len+1); l <= i; l++) {
                    int r = l+len-1;
                    tmp = max(tmp, pre[r]-pre[l-1]);
                }
            }
            aa ^= (tmp * 1ull * i);
        }
        cout << aa << '\n';
    }
    return 0;
}
