#include <bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int ceshi = 0;
int n = 0;
int m = 0;
int a[5010];
int t = 0;
bool cmp(int x, int y){return x > y;}
int pw[5010];
int jc[5010];
int inv[5010];
int ksm(int a, int b){
    int as = 1; while(b){
        if(b & 1) as = as * a % mod;
        a = a * a % mod; b >>= 1; 
    } return as;
} 
int dy[5010];
int val1[5010];
int val2[5010];
int s1[5010];
int s2[5010];
inline int C(int n, int m){
    return jc[n] * inv[m] % mod * inv[n - m] % mod;
}
void slv(){
    cin >> n >> m;
    pw[0] = 1; jc[0] = 1;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        pw[i] = pw[i - 1] * 2 % mod;
        jc[i] = jc[i - 1] * i % mod; 
    } sort(a + 1, a + 1 + n, cmp);
    int tt = ksm(jc[n], mod - 2); 
    for(int i = n; i >= 0; i--){
        inv[i] = tt; tt =tt * i % mod;
    }
    int ps = 1;
    for(int i = 1; i <= n; i++){
        while(ps <= n && a[i] / 2.0 < a[ps]) ps ++;
        dy[i] = ps;
    } dy[0] = 1;
    // for(int i = 1; i <= n; i++){
    //     cout << dy[i] << " ";
    //  } cout << '\n';
    int as = pw[n - m];
    // cout <<as << '\n';
    //zhi shao you yi ge 2
    for(int i = 1; i <= n; i++){
        val1[i] = pw[n - i] * i % mod;
        val2[i] = pw[n - i];
    } val1[n + 1] = 0;
    val2[n + 1] = 0;
    s1[n + 2] = 0; s2[n + 2] = 0;
    for(int i = n + 1; i >= 1; i--){
        s1[i] = (s1[i + 1] + val1[i]) % mod;
        s2[i] = (s2[i + 1] + val2[i]) % mod;
    }
    for(int i = (m) / 2; i <= min(n, m - 1); i++){
        // cout << i << ":\n";
        // cout << 1114525 << '\n';
        
        if(i != m - 1){
            int ct2 = m - 1 - i; int ct1 = i - ct2;
            // cout << ct2 << " " << ct1 << '\n';
            for(int j = ct2; j <= i; j++){int cr = 0;
                int rz = max(dy[j], i + 3);
                // cout << rz << " ";
                if(rz <= n){
                    cr += (s1[rz] + mod - s2[rz] * (i + 2) % mod) * C(j - 1, ct2 - 1) % mod;
                    cr += (n - i - 1) * C(j - 1, ct2 - 1) % mod; cr %= mod;
                    cr += C(j - 1, ct2 - 1); cr %= mod;
                }
                if(rz == n + 1){
                    cr += (n - i - 1) * C(j - 1, ct2 - 1) % mod; cr %= mod;
                    cr += C(j - 1, ct2 - 1); cr %= mod;
                }
                if(rz == n + 2){
                    cr += C(j - 1, ct2 - 1); cr %= mod;
                }
                // cout << (s1[rz] + mod - s2[rz] * (i + 1) % mod) * C(j - 1, ct2 - 1) % mod << "__\n";
                // if(rz <= n + 1) cr += (s1[rz] + mod - s2[rz] * (i + 2) % mod) * C(j - 1, ct2 - 1) % mod;
                // if(rz >= n + 2){
                //     as += C(j - 1, ct2 - 1);
                // }
                // cout << cr << '\n';
                cr %= mod;
                // cr += C(j - 1, ct2 - 1);
                cr %= mod; as += cr; as %= mod;
                
            }

        } 
        int ct2 = m - i; int ct1 = i - ct2;
        // cout << ct2 << " ---\n";
        // cout << ct2 << " " << ct1 << '\n';
        if(ct2 >=1 && ct1 >= 0)for(int j = ct2; j <= i; j++){
            int rz = max(dy[j], i + 1);
            // cout << rz << " ";
            int cr = 0;
            if(cr == n + 1){
                cr += (s2[rz]) * C(j - 1, ct2 - 1) % mod;
            }
            if(cr <= n){
                cr += (s2[rz]) * C(j - 1, ct2 - 1) % mod;
                cr += C(j - 1, ct2 - 1) % mod; cr %= mod;
            }
            // cr += (s2[rz]) * C(j - 1, ct2 - 1) % mod;
            // cout << (s2[rz]) * C(j - 1, ct2 - 1) << " ppp\n";
            cr %= mod;
            // cout << cr << "\n"; as = (as + cr) % mod;
            // cout << s2[rz] << '\n';
        }//cout << j << " " << as << '\n';
    }
    if(m < n) as += 1 * pw[n - m];
    if(m == n) as += 1; as %= mod;
    cout << as << '\n';

    // exit(0);
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> ceshi >> t;
    while(t --){
        slv();
    } return 0;
}