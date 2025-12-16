#include <iostream>
#include <algorithm>
using namespace std;

const int N = 5005,mod = 998244353;

int subtask,T,n,m;
int a[N];
int l[N],r[N][N];

long long p[N << 1],inv[N << 1],pre[N][N];
long long qpow(long long a,long long b){
    long long res = 1;
    while(b){
        if(b & 1){
            res = res * a % mod;
        }
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

long long C(int n,int m){
    if(n < m || n < 0 || m < 0) return 0;
    return p[n] * inv[m] % mod * inv[n - m] % mod;
}

bool ccp(int a,int b){
    return a > b;
}

bool cmp(int x,int o,int y,int q){
    if(a[x] * q != a[y] * o) return a[x] * q > a[y] * o;
    if(a[x] != a[y]) return a[x] > a[y];
    return x < y;
}

long long ans;

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    
    cin >> subtask >> T;
    p[0] = inv[0] = 1;
    for(int i = 1;i <= 10000;i++){
        p[i] = p[i - 1] * i % mod;
        inv[i] = qpow(p[i],mod - 2);
    }
    while(T--){
        cin >> n >> m;
        ans = 0;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        if(m == 1){
            cout << qpow(2,n) << '\n';
            continue;
        }
        sort(a + 1,a + n + 1,ccp);
        a[++n] = 0;

        for(int i = 1;i <= n;i++){
            for(int j = i;j <= n;j++){
                if(cmp(i,2,j,1) == 0){
                    l[i] = j;
                }
            }
            for(int j = n,k = 1;j >= i;j--){
                while(k <= n && a[k] >= a[i] - a[j]) k++;
                r[i][j] = k;
            }
        }
        m--;
        for(int i = 1;i <= n;i++){
            for(int j = i + 1;j <= n;j++){
                if(cmp(i,2,j,1) == 0){
                    continue;
                }
                // cerr << i << ' ' << j << ' ' << r[i][j] << ' ' << l[i] << endl;
                if(r[i][j] > l[i]) continue;
                
                (ans += qpow(2,n - (n != j) - j) * (C(l[i] - 1,m - i + 1) + mod - C(r[i][j] - 2,m - i + 1)) % mod) %= mod;
                // cerr << ans << endl;
            }
        }
        // cerr << qpow(2,n) << ' ' << n << endl;
        cout << (qpow(2,n - 1) + mod - ans) % mod << endl;
    }
}