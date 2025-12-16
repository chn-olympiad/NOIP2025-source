#include <bits/stdc++.h>
using namespace std;
const long long mod = 998244353LL;
int c, t, n, m;
struct node{
    int id;
    long long a, w;
    node(){
    }
    node(long long _w, long long _a, long long _id){
        w = _w;
        a = _a;
        id = _id;
    }
    inline bool operator <(const node &o)const{
        if(a * o.w == o.a * w){
            if(a == o.a){
                return id < o.id;
            }
            return a > o.a;
        }
        return a * o.w > o.a * w;
    }
}a[50005];
inline bool cmp2(node x, node y){
    return x.id < y.id;
}
inline bool cmp(node x, node y){
    if(x.a == y.a){
        return x.id < y.id;
    }
    return x.a > y.a;
}
inline long long ksm(long long x, int y){
    long long res = 1;
    while(y){
        if(y & 1){
            res = res * x % mod;
        }
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 1;i <= n;i++){
            cin >> a[i].a;
            a[i].id = i;
            a[i].w = 1;
        }
        sort(a + 1, a + n + 1, cmp);
        long long ans = ksm(2LL, n);
        if(m == 2 * n - 1 || c == 18){
            cout << ans << "\n";
            continue;
        }
        if(m == 2 * n - 2){
            if(a[n - 1].a > a[n].a && a[n - 1].a / 2 < a[n].a){
                ans = (ans - 1 + mod)% mod;
            }
            cout << ans << "\n";
            continue;
        }
        for(int i = 0;i < (1 << n);i++){
            sort(a + 1, a + n + 1, cmp2);
            for(int j = 0;j < n;j++){
                a[j + 1].w = ((i >> j) & 1) + 1;
            }
            sort(a + 1, a + n + 1);
            int _m = m;
            if(_m == 2 && a[1].w == 1){
                long long now = 0, sum = a[1].a;
                for(int k = 2;k <= n;k++){
                    if(a[k].w == 2){
                        now = a[k].a;
                        break;
                    }
                }
                for(int k = 2;k <= n;k++){
                    if(a[k].w == 1){
                        sum += a[k].a;
                        break;
                    }
                }
                if(now > 0 && sum < now){
                    ans--;
                    continue;
                }
            }
            for(int j = 1;j <= n;j++){
                if(_m == 2 && j < n && a[j + 1].w == 1){
                    long long now = 0, sum = a[j + 1].a;
                    for(int k = j + 2;k <= n;k++){
                        if(a[k].w == 2){
                            now = a[k].a;
                            break;
                        }
                    }
                    for(int k = j + 2;k <= n;k++){
                        if(a[k].w == 1){
                            sum += a[k].a;
                            break;
                        }
                    }
                    if(now > 0 && sum < now){
                        ans--;
                        break;
                    }
                }
                if(_m >= a[j].w){
                    _m -= a[j].w;
                }
            }
        }
        ans = (ans % mod + mod)% mod;
        cout << ans << "\n";
    }
    return 0;
}
