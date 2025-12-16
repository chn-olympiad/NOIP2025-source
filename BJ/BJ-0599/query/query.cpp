#include <bits/stdc++.h>
using namespace std;
#define ull unsigned long long
const int N = 5e4 + 5;
int n, q, a[N], l[N], r[N];
long long sum[N];
int read() {
    int x = 0, f = 1;
    char c = getchar();
    while(!isdigit(c)) {
        if(c == '-') f = -1;
        c = getchar();
    }
    while(isdigit(c)) {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}
namespace sub1 {
    long long mx[3005][3055];
    int qu[N], ll, rr;
    void work() {
        for(int i = 1; i <= n; i++) {
            ll = 1, rr = 0;
            for(int j = 1; j <= n; j++) {
                while(ll <= rr && j - qu[ll] + 1 > i) ll++;
                if(j + i - 1 <= n) {
                    long long tmp = sum[j + i - 1] - sum[j - 1];
                    while(ll <= rr && (sum[qu[rr] + i - 1] - sum[qu[rr] - 1]) < tmp) rr--;
                    qu[++rr] = j;
                }
                mx[j][i] = sum[qu[ll] + i - 1] - sum[qu[ll] - 1];
            }
        }
        for(int i = 1; i <= q; i++) {
            ull ans = 0;
            for(int j = 1; j <= n; j++) {
                long long mxx = -1e18;
                for(int k = l[i]; k <= r[i]; k++) mxx = max(mxx, mx[j][k]);
                ull tmp = (mxx * j);
                ans ^= tmp;
            }
            cout << ans << "\n";
        }
    }
}
namespace sub2 {
    int qu[N], ll, rr;
    void work() {
        for(int i = 1; i <= q; i++) {
            ull ans = 0;
            ll = 1, rr = 0;
            for(int j = 1; j <= n; j++) {
                while(ll <= rr && j - qu[ll] + 1 > l[i]) ll++;
                if(j + l[i] - 1 <= n) {
                    long long tmp = sum[j + l[i] - 1] - sum[j - 1];
                    while(ll <= rr && (sum[qu[rr] + l[i] - 1] - sum[qu[rr] - 1]) < tmp) rr--;
                    qu[++rr] = j;
                }
                ull tmp = ((sum[qu[ll] + l[i] - 1] - sum[qu[ll] - 1]) * j);
                ans ^= tmp;
            }
            cout << ans << "\n";
        }
    }
}
namespace sub3 {
    long long mx[N][40], mdx[N];
    ull mtx[40][40];
    int qu[N], ll, rr;
    void work() {
        for(int i = 1; i <= 32; i++) {
            ll = 1, rr = 0;
            for(int j = 1; j <= n; j++) {
                while(ll <= rr && j - qu[ll] + 1 > i) ll++;
                if(j + i - 1 <= n) {
                    long long tmp = sum[j + i - 1] - sum[j - 1];
                    while(ll <= rr && (sum[qu[rr] + i - 1] - sum[qu[rr] - 1]) <= tmp) rr--;
                    qu[++rr] = j;
                }
                mx[j][i] = sum[qu[ll] + i - 1] - sum[qu[ll] - 1];
            }
        }
        for(int i = 1; i <= 32; i++) {
            for(int j = 1; j <= n; j++) mdx[j] = -1e18;
            for(int j = i; j <= 32; j++) {
                ull ans = 0;
                for(int k = 1; k <= n; k++) {
                    mdx[k] = max(mdx[k], mx[k][j]);
                    ull tmp = (mdx[k] * k);
                    ans ^= tmp;
                }
                mtx[i][j] = ans;
            }
        }
        for(int i = 1; i <= q; i++) cout << mtx[l[i]][r[i]] << "\n";
    }
}
bool check2() {
    for(int i = 1; i <= q; i++) if(r[i] > 32) return false;
    return true;
}
bool check1() {
    for(int i = 1; i <= q; i++) if(l[i] != r[i]) return false;
    return true;
}
int main() {
    //freopen("query5.in", "r", stdin);
    //freopen("query5.out", "w", stdout);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    n = read();
    for(int i = 1; i <= n; i++) a[i] = read(), sum[i] = sum[i - 1] + a[i];
    q = read();
    for(int i = 1; i <= q; i++) l[i] = read(), r[i] = read();
    if(check1()) {
        sub2::work();
    } else if(n <= 3000) {
        sub1::work();
    } else if(check2()) {
        sub3::work();
    } else {
        sub1::work();
    }
    return 0;
}
