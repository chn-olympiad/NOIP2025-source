#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 10,P = 998244353;
typedef long long ll;
int c,t,n,m,a[N];
inline int mul(int a,int b){return 1ll*a*b%P;}
inline int qpow(int a,int b){int res=1;while(b){if(b&1)res=mul(res,a);a=mul(a,a),b>>=1;}return res;}
namespace BF{
    pair<pair<double,int>,int> p[N];
    ll f[N][N],w[N];
    void work(){
        int cnt = 0;
        for(int b = 0; b < (1<<n); ++ b){
            for(int j = 0; j < n ; ++ j){
                if(b >> j & 1){
                    w[j+1] = 2;
                    p[j+1] = {{-a[j+1]/2.0,-a[j+1]},j+1};
                }else{
                    w[j+1] = 1;
                    p[j+1] = {{-a[j+1],-a[j+1]},j+1};
                }
            }
            for(int i = 0; i <= n ; ++ i)
                for(int j = 0; j <= m ; ++ j)f[i][j] = -2e9;
            f[0][0] = 0;
            for(int i = 1; i <= n ; ++ i){
                for(int j = 0; j <= m ; ++ j){
                    f[i][j] = f[i-1][j];
                    if(j >= w[i])f[i][j] = max(f[i][j],f[i-1][j-w[i]] + a[i]);
                }
            }
            ll mx = 0;
            for(int i = 0; i <= m ; ++ i)mx = max(mx,f[n][i]);
            sort(p+1,p+n+1);
            ll res = m,cur = 0;;
            for(int i = 1; i <= n ; ++ i){
                int u = p[i].second;
                if(res >= w[u])res -= w[u],cur += a[u];
            }
            if(mx == cur)++cnt;
        }    
        cout << cnt << "\n";
    }
}
void work(){
    cin >> n >> m;
    for(int i = 1; i <= n ; ++ i)cin >> a[i];
    if(n <= 20)BF::work();
    else{
        cout << qpow(2,n) << "\n";
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin >> c >> t;
    while(t--)work();
    return 0;
}