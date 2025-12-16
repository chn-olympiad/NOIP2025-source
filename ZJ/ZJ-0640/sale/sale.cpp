#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int fpow(int a, int b){
    int ans = 1;
    while(b){
        if(b & 1)ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
int a[5005], dp[10005];
struct node{
    int w, c;
}b[5005];
bool cmp(node a, node b){
    if(a.w / a.c == b.w / b.c)return a.w > b.w;
    return a.w / a.c > b.w / b.c;
}
bool cmp1(node a, node b){
    return a.w > b.w;
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int ID, _;
    cin >> ID >> _;
    while(_--){
        int n, m;
        cin >> n >> m;
        for(int i = 1; i <= n; i++)cin >> a[i];
        
        int ans = 0;
        if(n > 15){
            for(int i = 1; i <= n; i++){
                b[i].w = a[i];
            }
            sort(b + 1, b + n + 1, cmp1);
            if(m == 2){
                if(b[1].w / 2 >= b[2].w){
                    ans = fpow(2, n - 1) % mod;
                }
                else{
                    b[1].w /= 2;
                    sort(b + 1, b + n + 1, cmp1);
                    int id = b[1].c;
                    for(int i = 1; i <= id; i++){
                        for(int j = i + 1; j <= id; j++){
                            if(b[i].w + b[j].w >= b[id].w)ans += fpow(2, n - 3) % mod;
                            ans %= mod;
                        }
                    }
                }
                ans += fpow(2, n - 1) % mod;
                ans %= mod;
                cout << ans << "\n";
                continue;
            }
        }
        for(int sta = 0; sta < 1 << n; sta++){
            for(int i = 1; i <= n; i++){
                b[i] = {a[i], 1};
            }
            for(int i = 1; i <= m; i++){
                dp[i] = 0;
            }
            for(int x = sta, j; x; x ^= j){
                j = x & -x;
                int l = __builtin_ffs(x);
                b[l].c = 2;
            }
            sort(b + 1, b + n + 1, cmp);
            int ans1 = 0;
            int mm = m;
            for(int i = 1; i <= n; i++){
                if(mm >= b[i].c){
                    mm -= b[i].c;
                    ans1 += b[i].w;
                }
            }
            for(int i = 1; i <= n; i++){
                for(int j = m; j >= b[i].c; j--){
                    dp[j] = max(dp[j], dp[j - b[i].c] + b[i].w);
                }
            }
            if(ans1 == dp[m])ans++;
            ans %= mod;
        }
        cout << ans << "\n";
    }
    return 0;
}