//query
#include <bits/stdc++.h>
using namespace std;

const int N = 50010;
int n, q, a[N];
typedef long long ll;
ll sum[N];
pair<int, int> qr[N];

namespace solveA{
    ll ans[N];
    int que[N];
    int main(){
        for(int i = 1; i <= q; ++ i){
            int len = qr[i].first;
            for(int j = len; j <= n; ++ j){
                ans[j] = sum[j] - sum[j-len];
            }
            int l = 1, r = 0;
            unsigned long long rs = 0;
            for(int j = 1; j <= n; ++ j){
                if(j + len - 1 <= n){
                    int pos = j + len - 1;
                    while(l <= r && ans[que[r]] < ans[pos]){
                        -- r;
                    }
                    que[++r] = pos;
                }
                while(l <= r && que[l] < j){
                    ++ l;
                }
                unsigned long long tmp = ans[que[l]];
                rs ^= tmp * j;
            }
            printf("%llu\n", rs);
        }
        return 0;
    }
}
namespace solvebf{
    long long mx[3010][3010];
    int main(){
        for(int c = 1; c <= q; ++ c){
            for(int l = 1; l <= n; ++ l){
                for(int r = l; r <= n; ++ r){
                    mx[l][r] = 0xcfcfcfcfcfcfcfcf;
                }
            }
            for(int l = 1; l <= n; ++ l){
                for(int r = l; r <= n; ++ r){
                    if(r-l+1 <= qr[c].second && qr[c].first <= r-l+1){
                        mx[l][r] = sum[r] - sum[l-1];
                    }
                }
            }
            for(int l = 1; l <= n; ++ l){
                for(int r = n; r >= l; -- r){
                    mx[l][r-1] = max(mx[l][r-1], mx[l][r]);
                    mx[l+1][r] = max(mx[l+1][r], mx[l][r]);
                }
            }
            unsigned long long ans = 0;
            for(int i = 1; i <= n; ++ i){
                unsigned long long tmp = mx[i][i];
                ans ^= i * tmp;
            }
            printf("%llu\n", ans);
        }
        return 0;
    }
}
namespace solveB{
    ll st[2][N][20];
    ll chkmx(int l, int r){
        if(l > r || l > n || r < 0) return 0;
        int k = 31 ^ __builtin_clz(r - l + 1);
        return max(st[0][l][k], st[0][r-(1<<k)+1][k]);
    }
    ll chkmn(int l, int r){
        if(l > r || l > n || r < 0) return 0;
        int k = 31 ^ __builtin_clz(r - l + 1);
        return min(st[1][l][k], st[1][r-(1<<k)+1][k]);
    }
    ll chkR(int l, int R, int rr){
        // cout << l << ' ' << R << ' ' << rr << ' ' << chkmx(R, rr) - sum[l-1] << '\n';
        return chkmx(R, rr) - sum[l-1];
    }
    ll chkL(int L, int LL, int r){
        return sum[r] - chkmn(L-1, LL-1);
    }
    long long ans[N];
    long long val[N];
    int que[N];
    void solve(int L, int R){
        int l = 1, r = 0;
        for(int i = 1; i <= n; ++ i){
            val[i] = chkR(i, min(n+1, i+L-1), min(n, i+R-1));
            // cout << i << ' ' << val[i] << '\n';
            while(l <= r && val[que[r]] < val[i]){
                -- r;
            }
            que[++r] = i;
            while(l <= r && que[l] + R - 1 < i){
                ++ l;
            }
            ans[i] = val[que[l]];
            // cout << "L" << i << ' ' << ans[i] << '\n';
        }
        for(int i = n; i >= 1; -- i){
            val[i] = chkL(max(1, i-R+1), max(0, i-L+1), i);
            while(l <= r && val[que[r]] < val[i]){
                -- r;
            }
            que[++r] = i;
            while(l <= r && que[l] - R + 1 > i){
                -- l;
            }
            ans[i] = max(ans[i], val[que[l]]);
        }
        unsigned long long tmp = 0;
        for(int i = 1; i <= n; ++ i){
            unsigned long long rs = ans[i];
            tmp ^= i * rs;
        }
        printf("%llu\n", tmp);
        return;
    }
    int main(){
        for(int i = 0; i <= n; ++ i){
            st[0][i][0] = st[1][i][0] = sum[i];
        }
        for(int j = 1; j < 20; ++ j){
            for(int i = 0; i + (1 << j) - 1 <= n; ++ i){
                st[0][i][j] = max(st[0][i][j-1], st[0][i+(1<<j-1)][j-1]);
                st[1][i][j] = min(st[1][i][j-1], st[1][i+(1<<j-1)][j-1]);
            }
        }
        for(int c = 1; c <= q; ++ c){
            solve(qr[c].first, qr[c].second);
        }
        return 0;
    }
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i = 1; i <= n; ++ i){
        scanf("%d", &a[i]);
        sum[i] = sum[i-1] + a[i];
    }
    scanf("%d", &q);
    bool flg = 1;
    int mxr = 0;
    for(int i = 1; i <= q; ++ i){
        scanf("%d%d", &qr[i].first, &qr[i].second);
        mxr = max(mxr ,qr[i].second);
        if(qr[i].first != qr[i].second){
            flg = 0;
        }
    }
    if(flg){
        solveA::main();
//    } else if(n >= 100 && mxr <= 32){
//        solveB::main();
    } else {
        solvebf::main();
    }
    return 0;
}
