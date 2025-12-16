#include <bits/stdc++.h>
using namespace std;
const long long inf = 0x3f3f3f3f3f3f3f3fLL;
int n, m;
long long a[50005], pres[50005], mx[50005][20], lg[50005];
struct que{
    int l, r;
    que(){
    }
    que(int _l, int _r){
        l = _l;
        r = _r;
    }
}q[2005];
inline void init(){
    lg[1] = 0;
    for(int i = 2;i <= n;i++){
        lg[i] = lg[i >> 1] + 1;
    }
    for(int i = 0;i <= n;i++){
        mx[i][0] = pres[i];
    }
    for(int i = 1;i <= 17;i++){
        for(int l = 0;l <= n - (1 << i) + 1;l++){
            mx[l][i] = max(mx[l][i - 1], mx[l + (1 << (i - 1))][i - 1]);
        }
    }
}
inline long long get(int l, int r){
    if(r - l + 1 <= 0){
        return -inf;
    }
    int now = lg[r - l + 1];
    return max(mx[l][now], mx[r - (1 << now) + 1][now]);
}
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    pres[0] = 0;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        pres[i] = pres[i - 1] + a[i];
    }
    init();
    cin >> m;
    for(int i = 1;i <= m;i++){
        cin >> q[i].l >> q[i].r;
        unsigned long long ans = 0;
        for(int j = 1;j <= n;j++){
            long long cnt = -inf;
            for(int l = max(1, j - q[i].r + 1);l <= j;l++){
                int st = max(j, l + q[i].l - 1);
                int en = min(n, l + q[i].r - 1);
                cnt = max(cnt, get(st, en) - pres[l - 1]);
            }
            unsigned long long now = 1LL * j * cnt;
            ans = ans ^ now;
        }
        cout << ans << "\n";
    }
    return 0;
}
