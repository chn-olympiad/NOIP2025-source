#include <bits/stdc++.h>
#define re register
#define fst first
#define snd second
#define int long long
#define Add(a,b) (((a) + (b)) % mod)
#define Sub(a,b) (((a) - (b) + mod) % mod)
#define Mul(a,b) ((a) * (b) % mod)
#define chAdd(a,b) (a = Add(a,b))
#define chMul(a,b) (a = Mul(a,b))
#define chmax(a,b) (a = max(a,b))

using namespace std;

typedef pair<int,int> pii;
const int mod = 998244353;
const int N = 1e4 + 10;
int n,m;
int arr[N];
int fac[N],infac[N];

inline int read(){
    int r = 0,w = 1;
    char c = getchar();
    while (c < '0' || c > '9'){
        if (c == '-') w = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9'){
        r = (r << 1) + (r << 3) + (c ^ 48);
        c = getchar();
    }
    return r * w;
}

inline int qmi(int a,int b){
    int res = 1;
    while (b){
        if (b & 1) chMul(res,a);
        chMul(a,a); b >>= 1;
    } return res;
}

inline void init(int n){
    fac[0] = 1;
    for (re int i = 1;i <= n;i++) fac[i] = Mul(fac[i - 1],i);
    infac[n] = qmi(fac[n],mod - 2);
    for (re int i = n - 1;~i;i--) infac[i] = Mul(infac[i + 1],i + 1);
}

inline int C(int n,int m){
    if (n < m) return 0;
    else return Mul(fac[n],Mul(infac[m],infac[n - m]));
}

namespace Sub1{
    int w[N],dp[N];

    inline void solve(){
        int ans = 0;
        for (re int st = 0;st < (1 << n);st++){
            vector<pii> v;
            int sum = 0,res = m;
            for (re int i = 1;i <= n;i++) w[i] = (((st >> (i - 1)) & 1) + 1);
            for (re int i = 1;i <= n;i++) v.push_back({arr[i],w[i]});
            sort(v.begin(),v.end(),[](const pii &a,const pii &b){
                if (a.fst * b.snd != b.fst * a.snd) return a.fst * b.snd > b.fst * a.snd;
                else return a.fst > b.fst;
            });
            for (pii p:v){
                if (res >= p.snd) res -= p.snd,sum += p.fst;
            }
            for (re int i = 0;i <= m;i++) dp[i] = 0;
            for (re int i = 1;i <= n;i++){
                for (re int j = m;j >= w[i];j--) chmax(dp[j],dp[j - w[i]] + arr[i]);
            } ans += (dp[m] == sum);
            // cerr << st << " " << dp[m] << " " << sum << " ???\n";
        } printf("%lld\n",ans);
    }
}

namespace Sub2{
    int w[N],dp[N];

    inline void solve(){
        int ans = Sub(qmi(2,n),n);
        sort(arr + 1,arr + n + 1,[](const int &a,const int &b){ return a > b; });
        for (re int p = 1;p <= n;p++){
            vector<pii> v;
            int sum = 0,res = m;
            for (re int i = 1;i <= n;i++) w[i] = (p == i) ? 1 : 2;
            for (re int i = 1;i <= n;i++) v.push_back({arr[i],w[i]});
            sort(v.begin(),v.end(),[](const pii &a,const pii &b){
                if (a.fst * b.snd != b.fst * a.snd) return a.fst * b.snd > b.fst * a.snd;
                else return a.fst > b.fst;
            });
            for (pii p:v){
                if (res >= p.snd) res -= p.snd,sum += p.fst;
            }
            for (re int i = 0;i <= m;i++) dp[i] = 0;
            for (re int i = 1;i <= n;i++){
                for (re int j = m;j >= w[i];j--) chmax(dp[j],dp[j - w[i]] + arr[i]);
            } ans += (dp[m] == sum);
        } printf("%lld\n",ans % mod);
    }
}

inline void solve(int cid){
    n = read(),m = read();
    for (re int i = 1;i <= n;i++) arr[i] = read();
    // sort(arr + 1,arr + n + 1,[](const int &a,const int &b){ return a > b; });
    if (cid <= 5) Sub1::solve();
    else if (cid == 17) Sub2::solve();
    else printf("%lld\n",qmi(2,n));
    // if (m >= n){
    //     for (re int i = 0;i <= m - n;i++) chAdd(ans,C(n,i));
    // }
    // else{
    // } printf("%lld\n",ans);
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init(5000);
    int cid = read(),T = read();
    while (T--) solve(cid);
    return 0;
}

/*
*/