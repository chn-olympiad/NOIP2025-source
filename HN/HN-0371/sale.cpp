#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5e3 + 12, mod = 998244353;
int c, T, n, m, Arr[N], Brr[N], dp[110];
struct node{
    double val;
    int q, id, V;
}Crr[N];
bool Cmp(node a, node b){
    if(a.val == b.val){
        if(a.q == b.q) return a.id < b.id;
        return a.q > b.q;
    }
    return a.val > b.val;
}
int res;

void dfs(int x){
    if(x > n){
        for(int i = 1; i <= n; i ++) Crr[i].val = 1.00 * Arr[i] / Brr[i], Crr[i].id = i, Crr[i].q = Arr[i], Crr[i].V = Brr[i];
        sort(Crr + 1, Crr + n + 1, Cmp);
        int M = m, Sum = 0;
        for(int i = 1; i <= n; i ++){
            if(M >= Crr[i].V){
                M -= Crr[i].V;
                Sum += Crr[i].q;
            }
        }
        for(int i = 0; i <= m; i ++) dp[i] = -1e18;
        dp[0] = 0;
        for(int i = 1; i <= n; i ++){
            for(int j = m; j >= Brr[i]; j --){
                dp[j] = max(dp[j], dp[j - Brr[i]] + Arr[i]);
            }
        }
        int Ans = 0;
        for(int i = 0; i <= m; i ++) Ans = max(Ans, dp[i]);
        if(Sum == Ans){
            ++ res;
            if(res >= mod) res -= mod;
        }
        return;
    }
    Brr[x] = 1;
    dfs(x + 1);
    Brr[x] = 2;
    dfs(x + 1);
    Brr[x] = 0;
}
void solve1(){
    res = 0;
    cin >> n >> m;
    for(int i = 1; i <= n; i ++) cin >> Arr[i], Brr[i] = 0;
    dfs(1);
    cout << res << '\n';
}

int fac[N], ifac[N];
int power(int a, int b){
    int Ans = 1;
    while(b){
        if(b & 1) Ans = Ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return Ans;
}

int C(int n, int m){
    if(n < m) return 0;
    if(!m) return 1;
    return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

bool cmp(int a, int b){
    return a > b;
}

void solve2(){
    cin >> n >> m;
    for(int i = 1; i <= n; i ++) cin >> Arr[i];
    sort(Arr + 1, Arr + n + 1, cmp);
    fac[0] = ifac[0] = 1;
    for(int i = 1; i <= n; i ++) fac[i] = fac[i - 1] * i % mod;
    ifac[n] = power(fac[n], mod - 2);
    for(int i = n - 1; i >= 1; i --) ifac[i] = ifac[i + 1] * (i + 1) % mod;
    int Ans = 0;
    for(int i = 0; i <= n; i ++){
        if(i > m){
            Ans = (Ans + C(n, i)) % mod;
        }else{
            if((m - i) % 2 == 1){
                int M = (m - i) / 2;
                int pos = min(n, i + M);
                int l = 1, r = n, ans = 0;
                while(l <= r){
                    int mid = l + r >> 1;
                    if(Arr[mid] < Arr[pos]) ans = mid, r = mid - 1;
                    else l = mid + 1;
                }
                if(!ans) Ans = (Ans + C(n, i)) % mod;
                else Ans = (Ans + C(ans - 1, i)) % mod;
            }else{
                Ans = (Ans + C(n, i)) % mod;
            }
        }
    }
    cout << Ans << '\n';
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> c >> T;
    if(c <= 5){
        while(T --) solve1();
    }else if(c >= 10 && c <= 12 || c >= 19 && c <= 20){
        while(T --) solve2();
    }else{

    }
}