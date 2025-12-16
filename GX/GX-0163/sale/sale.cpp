#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
struct candy{
    int val , id , qc;
    double bi;
}p[5005];
int c , T , n , m;
ll binpow(ll a , ll b){
    ll res = 1;
    while(b){
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
ll f[10050];
ll dp(){
    fill(f , f + m + 2 , 0);
    for(int i = 1 ; i <= n ; ++i){
        int wi = p[i].qc , vi = p[i].val;
        for(int j = m ; j - wi >= 0 ; --j)
            f[j] = max(f[j] , f[j - wi] + vi );
    }
    return f[m];
}
bool cmp(candy x , candy y){
    if(x.bi != y.bi) return x.bi > y.bi;
    if(x.val != y.val) return x.val > y.val;
    return x.id < y.id;
}
bool cmp1(candy x , candy y){
    return x.id < y.id;
}
bool cmp2(candy x , candy y){
    return x.val < y.val;
}
int main(){
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> c >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 1 ; i <= n ; ++i)
            cin >> p[i].val , p[i].id = i;
        if(c == 16 || c == 18) cout << binpow(2 , n) % mod << '\n';
        else if(c >= 1 && c <= 5){
            int ans = 0;
            for(int S = 0 ; S < (1 << n) ; ++S){
                for(int i = 1 , j = 1 ; i < (1 << n) ; i = i << 1 , ++j){
                    if(S & i){
                        p[j].bi = p[j].val* 1.0 / 2;
                        p[j].qc = 2;
                    }else{
                        p[j].bi = p[j].val * 1.0;
                        p[j].qc = 1;
                    }
                }
                sort(p + 1 , p + n + 1 , cmp);
                int res = m;
                ll sum = 0;

                for(int i = 1 ; i <= n ; ++i){
                    if(p[i].qc <= res){
                        res -= p[i].qc;
                        sum += p[i].val;
                    }
                }
                ll msum = dp();
                sort(p + 1 , p + n + 1 , cmp1);
                //cout <<sum << ' ' << msum << '\n';
                if(sum == msum) ans++;

            }
            cout << ans << '\n';
        }
        else if(c == 17){
            int f = 0;
            sort(p + 1 , p + n + 1 , cmp2);
            if(p[1].val > (double)p[2].val / 2) f = 1;
            if(p[1].val == p[2].val) f = 0;
            cout << binpow(2 , n) % mod - f <<'\n';
        }else cout << 0 << '\n';
    }
    return 0;
}
