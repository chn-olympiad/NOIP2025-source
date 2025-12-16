#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N = 1e6 + 5;
ull ans;
int n, a[N], Q, st[21][N], sum[N], lg[N];
int get_max(int l, int r){
    int k = lg[r-l+1];
    return max(st[k][l], st[k][r-(1<<k)+1]);
}
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%lld", &n);
    memset(st, -0x3f, sizeof(st));
    for(int i = 2; i <= n; i++) lg[i] = lg[i>>1] + 1;
    for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    for(int i = 1; i <= n; i++) sum[i] = sum[i-1] + a[i], st[0][i] = sum[i];
    for(int i = 1; i <= 19; i++){
        for(int j = 1; j <= n; j++) st[i][j] = max(st[i-1][j], st[i-1][j+(1<<(i-1))]);
    }
    scanf("%lld", &Q);
    while(Q--){
        ans = 0;
        int l, r; scanf("%lld%lld", &l, &r);
        for(int i = 1; i <= n; i++){
            int maxn = -0x3f3f3f3f; ull res;
            for(int j = max(1ll, i-r+1); j <= i; j++){
                maxn = max(maxn, get_max(max(i,j+l-1), min(n,j+r-1)) - sum[j-1]);
            }
            res = i * maxn;
            ans ^= res;
        }
        printf("%llu\n", ans);
    }
return 0;
}
