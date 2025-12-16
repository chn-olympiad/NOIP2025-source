#include <bits/stdc++.h>
using namespace std;

int c, t;
int a[10000], b[10000];
long long dp[10000];
struct st{
    int a, b, i;
}s[10000];
bool operator <(const st &a, const st &b){
    if(a.a * 2 / a.b != b.a * 2 / b.b){
        return a.a * 2 / a.b > b.a * 2 / b.b;
    }else if(a.a != b.a){
        return a.a > b.a;
    }else{
        return a.i < b.i;
    }
}
const long long mod = 998244353;
long long ans;
long long p(long long x, int y){
    long long ans = 1;
    while(y){
        if(y & 1){
            ans = ans * x % mod;
        }
        x = x * x % mod; y >>= 1;
    }
    return ans;
}
int n, m;
void dfs(int x){
    if(x == n + 1){
        long long res = 0, maxn = 0;
        for(int i = 1; i <= n; i++){
            s[i].a = a[i]; s[i].b = b[i]; s[i].i = i;
        }
        int sum = 0;
        for(int i = 1; i <= m; i++){
            dp[i] = 0;
        }
        for(int i = 1; i <= n; i++){
            sum += b[i];
            for(int j = sum; j >= b[i]; j--){
                dp[j] = max(dp[j], dp[j - b[i]] + a[i]);
            }
        }
        for(int i = 1; i <= m; i++){
            maxn = max(maxn, dp[i]);
        }
        sort(s + 1, s + n + 1);
        int m2 = m;
        for(int i = 1; i <= n; i++){
            if(m2 >= s[i].b){
                m2 -= s[i].b;
                res += s[i].a;
            }
        }
        if(res == maxn){
            ans++;
        }
        return;
    }
    b[x] = 1;
    dfs(x + 1);
    b[x] = 2;
    dfs(x + 1);
}
void solve1(){
    while(t--){
        cin >> n >> m;
        ans = 0;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        dfs(1);
        cout << ans << '\n';
    }
}
void solve2(){
    while(t--){
        int n, m;
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        long long ans = p(2, n - 1);
        if(n == 1){
            cout << 2 << '\n';
            continue;
        }else if(n == 2){
            ans = 2;
            if(a[1] >= a[2] || a[2] >= a[1] * 2){
                ans++;
            }
            if(a[2] >= a[1] || a[1] >= a[2] * 2){
                ans++;
            }
            cout << ans << '\n';
            continue;
        }
        sort(a + 1, a + n + 1);
        for(int i = 1; i < n; i++){
            for(int j = i + 1; j < n; j++){
                if(a[i] + a[j] >= a[n] || a[n] >= 2ll * a[j]){
                    ans = (ans + p(2, i - 1)) % mod;
                }
            }
        }
        cout << ans << '\n';
    }
}
void solve3(){
    while(t--){
        int n, m;
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        if(n == 1){
            cout << 2 << '\n';
            continue;
        }else if(n == 2){
            int ans = 2;
            if(a[1] >= a[2] || a[2] >= a[1] * 2){
                ans++;
            }
            if(a[2] >= a[1] || a[1] >= a[2] * 2){
                ans++;
            }
            cout << ans << '\n';
            continue;
        }
        cout << p(2, n) << '\n';
    }
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> t;
    if(c >= 1 && c <= 5){
        solve1();
    }else if(c >= 7 && c <= 9 || c >= 14 && c <= 15){
        solve2();
    }else if(c == 16 || c == 18){
        solve3();
    }
    return 0;
}