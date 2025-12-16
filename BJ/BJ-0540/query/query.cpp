#include <iostream>
#include <vector>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
int n, q;
int a[50010];
int sm[50010], dq1[50010][40], dq2[50010], dq3[3010][3010];
int hd[50010], ta[50010], mxans[50010];

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i], sm[i] = sm[i - 1] + a[i];
    cin >> q;
    for(int i = 1; i <= q; i++) {
        int l, r;
        cin >> l >> r;
        unsigned long long res = 0;
        if(l == r) {
            int len = l;
            hd[1] = 1, ta[1] = 0;
            for(int i = 1; i <= n; i++) {
                while(ta[1] >= hd[1] && dq1[hd[1]][1] + len - 1 < i) hd[1]++;
                if(i <= n - len + 1) {
                    while(ta >= hd && sm[dq1[ta[1]][1] + len - 1] - sm[dq1[ta[1]][1] - 1] <= sm[i + len - 1] - sm[i - 1]) ta[1]--;
                    dq1[++ta[1]][1] = i;
                }
                res ^= i * (sm[dq1[hd[1]][1] + len - 1] - sm[dq1[hd[1]][1] - 1]);
            }
            cout << res << '\n';
        }
        else if(r <= 32) {
            for(int i = 1; i <= n; i++) {
                mxans[i] = -0x3f3f3f3f3f3f3f3f;
            }
            for(int len = l; len <= r; len++) {
                hd[len] = 1, ta[len] = 0;
                for(int i = 1; i <= n; i++) {
                    while(ta[len] >= hd[len] && dq1[hd[len]][len] + len - 1 < i) hd[len]++;
                    if(i <= n - len + 1) {
                        while(ta[len] >= hd[len] && sm[dq1[ta[len]][len] + len - 1] - sm[dq1[ta[len]][len] - 1] <= sm[i + len - 1] - sm[i - 1]) ta[len]--;
                        dq1[++ta[len]][len] = i;
                    }
                    //cerr << dq1[hd[len]][len] << ' ' << sm[dq1[hd[len]][len] + len - 1] - sm[dq1[hd[len]][len] - 1] << '\n';
                    mxans[i] = max(mxans[i], i * (sm[dq1[hd[len]][len] + len - 1] - sm[dq1[hd[len]][len] - 1]));
                }
            }
            for(int i = 1; i <= n; i++) {
                //cerr << mxans[i] << '\n';
                res ^= mxans[i];
            }
            cout << res << '\n';
        }
        else {
            for(int i = 1; i <= n; i++) {
                mxans[i] = -0x3f3f3f3f3f3f3f3f;
            }
            for(int len = l; len <= r; len++) {
                hd[len] = 1, ta[len] = 0;
                for(int i = 1; i <= n; i++) {
                    while(ta[len] >= hd[len] && dq3[hd[len]][len] + len - 1 < i) hd[len]++;
                    if(i <= n - len + 1) {
                        while(ta[len] >= hd[len] && sm[dq3[ta[len]][len] + len - 1] - sm[dq3[ta[len]][len] - 1] <= sm[i + len - 1] - sm[i - 1]) ta[len]--;
                        dq3[++ta[len]][len] = i;
                    }
                    mxans[i] = max(mxans[i], i * (sm[dq3[hd[len]][len] + len - 1] - sm[dq3[hd[len]][len] - 1]));
                }
            }
            for(int i = 1; i <= n; i++) {
                res ^= mxans[i];
            }
            cout << res << '\n';
        }
    }
    return 0;
}