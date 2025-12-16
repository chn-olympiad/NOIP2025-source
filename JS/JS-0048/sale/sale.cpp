#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 5e3 + 10;
const int p = 998244353;
int n, m, k, a[N], f[N], cnt[N], o;
int qp(int x, int y){
    int ans = 1;
    while(y){
        if(y&1)ans=ans*x%p;
        x*=x;
        x%=p;
        y>>=1;
    }
    return ans;
}
struct node{

};
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        sort(a + 1, a + 1 + n);
        int ans = 0;
        f[n] = cnt[1] = o = 1;
        for(int i = n - 1; i >= 1; i--){
            if(a[i] == a[i + 1]){
                f[i] = f[i + 1], ++cnt[o];
            }else{
                ++o, f[i] = f[i + 1] + 1, ++cnt[o];
            }
        }
        ans = cnt[1]*qp(2, n - cnt[1])%p;
        for(int i = 1; i <= n; i++){
            if(a[i] != a[n]){
                if(a[i]*2==a[n]){
                    ans += cnt[f[i]]*(cnt[f[i]] - 1)/2%p*qp(2, n - cnt[f[i]])%p;
                    while(i < n && f[i + 1] == f[i]) i++;
                }else{
                    int d = lower_bound(a + i + 1, a + 1 + n, a[n] - a[i]) - a;
                    if(a[d] == a[n] - a[i]){
                        ans += cnt[f[d]]*cnt[f[i]]%p*qp(2, n - cnt[f[d]] - cnt[f[i]]);
                    }
                }
            }
        }
        cout << ans << endl;
    }
}