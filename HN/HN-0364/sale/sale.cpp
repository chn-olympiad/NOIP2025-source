#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 10;
const int mod = 998244353;
int a[N],p[N],q[N],f[N];
int M(int x){
    return x % mod;
}
int qpow(int a , int b){
    int x = 1,y = a;
    for(int i = b;i;i = i >> 1){
        if(i & 1)x = M(x * y);
        y = M(y * y);
    }
    return x;
}
int C(int a , int b){
    if(a < 0 || b < 0 || a < b)return 0;
    return M(p[a] * q[b] % mod * q[a - b] % mod);
}
bool cmp(int a , int b){
    return a > b;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin >> c >> t;
    p[0] = q[0] = 1;
    for(int i = 1;i <= 5e4;i ++){
        p[i] = M(p[i - 1] * i);
        q[i] = qpow(p[i] , mod - 2);
    }
    while(t --){
        int n,m;
        cin >> n >> m;
        for(int i = 1;i <= n;i ++)
            cin >> a[i];
        f[0] = 1;
        for(int i = 1;i <= n;i ++)
            f[i] = M(f[i - 1] * 2);
        sort(a + 1 , a + n + 1 , cmp);
        int ans = qpow(2 , n);
        for(int i = 1;i <= n;i ++){
            if(i > m)break;
            int w = 0;
            int r = n + 1;
            for(int j = i + 1;j <= n;j ++){
                if(2 * a[j] <= a[i])break;
                if(a[j] == a[i])continue;
                while(a[r - 1] + a[j] < a[i])r --;
                w = M(w + f[n - r + 1] * C(j - 2 , m - 1 - i));
            }
            ans = M(ans - w);
        }
        if(ans < 0)ans += mod;
        cout << ans << "\n";
    }
    return 0;
}