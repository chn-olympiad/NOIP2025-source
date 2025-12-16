#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e4 + 9;
const int mod = 998244353;
inline ll pw(ll a, ll b){
    ll res = 1;
    while(b){
        if(b&1) (res *= a) % mod;
        (a *= a) %= mod, b >>= 1;
    }return res;
}
ll n, m, ans; ll a[N], b[N], tot;
ll fac[N], inv[N], finv[N];
inline void init(){
    for(int i=0; i<=1; ++i)
    fac[i] = inv[i] = finv[i] = 1;
    for(int i=2; i<N; ++i)
    fac[i] = fac[i-1] * i % mod,
    inv[i] = (mod-mod/i) * inv[mod%i] % mod,
    finv[i] = finv[i-1] * inv[i] % mod;
}
inline ll C(ll n, ll m){
    //if(m==0) return 1;
    if(m>n) return 0;
    return fac[n] * finv[m] % mod * finv[n-m] % mod;
}
int main(){ init();
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int id, T;
    cin >> id >> T;
    while(T--){
    cin >> n >> m; ans = 0;
    for(int i=1; i<=n; ++i)
        cin >> a[i], a[i]*=2;
    sort(a+1, a+n+1, [](int x, int y){return x>y;});
    for(int i=1; i<=n; ++i){
        ///cout << "i = "<<i<<endl;
        tot = 0; int pos = 0;
        for(int j=1; j<=n; ++j){
            if(i==j) continue;
            if(a[j]>=a[i]/2) b[++tot] = a[j];
            else{
                if(!pos){
                    pos = ++tot;
                    b[pos] = a[i] / 2;
                    b[++tot] = a[i] / 2;
                }b[++tot] = a[j];
            }
        }
        int L = 0;
        for(int i=1; i<pos; ++i){
            if(b[i]/2>=b[pos]){
                L = i;
            }
        }
        //cout << "pos = "<<pos<<endl;
        for(int j=1; j<=L; ++j){
            //cout << "j = "<<j<<endl;
            int ss = (L-j) * 2;
            //cout << "ss = "<<ss<<endl;
            int pre = j;
            int cnt = j-1 + (pos-1)-L;
            int need = m - 1 - ss - pre;
            //cout << "need = "<<need<<endl;
            ll coe = C(cnt, need);
            //cout << "coe = "<<coe<<endl;
            for(int k=tot; k>=pos+2; --k){
                if(b[k]+b[j]>=b[pos]*2) break;
                ans += coe * pw(2,tot-k) % mod;
            }
            if(b[j]<2*b[pos]){
                ans += coe;
                ans %= mod;
                //cout << "dd\n"<<endl;
            }
        }
        for(int j=L+1; j<=pos-1; ++j){
            //cout << "j = "<<j<<endl;
            int ss = j;
            //cout << "ss = "<<ss<<endl;
            int cnt = L;
            int need = m - 1 - ss;
            //cout << "need = "<<need<<endl;
            ll coe = C(cnt,need);
            //cout << "coe = "<<coe<<endl;
            for(int k=tot; k>=pos+2; --k){
                //cout << "k = "<<k<<endl;
                if(b[k]+b[j]>=b[pos]*2) break;
                ans += coe * pw(2,tot-k) % mod;
                //cout << "ans += "<< coe*pw(2,tot-k)%mod<<endl;
                ans %= mod;
            }//cout << "b[j] = "<<b[j]<<endl;
            if(b[j]<2*b[pos]){
                ans += coe;
                ans %= mod;
                //cout << "dd\n"<<endl;
            }
        }
        //cout << endl;
        //cout << "ans = "<<ans<<endl;
    }
    
        ans = pw(2,n) - ans;
        ans %= mod;
        ans += mod;
        ans %= mod;
        cout << ans << endl;
    }
}