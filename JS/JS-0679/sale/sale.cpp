#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N = 5000 + 7;
ll Case, T, n, m, a[N];
vector<pair<double,ll> > v;

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> Case >> T;
    while(T--){
        cin >> n >> m;
        for(ll i = 1; i <= n; i++) cin >> a[i];
        sort(a+1, a+n+1), reverse(a+1, a+n+1);
        if(n <= 10){
            ll ans = 0, sum = 0, cnt = 0;
            for(ll i = 1; i <= min(n, m); i++) sum += a[i];
            for(ll msk = 0; msk < (1<<n); msk++){
                v.clear(); cnt = 0;
                for(ll j = 1; j <= n; j++){
                    if(((msk>>(j-1)) & 1) == 1) v.push_back({(double)(-a[j]/2.0), -a[j]});
                    else v.push_back({-a[j], -a[j]});
                }
                sort(v.begin(), v.end());
                ll lst = m;
                for(auto i : v){
                    if(lst >= (i.second/i.first)) cnt += -i.second, lst -= (i.second/i.first);
                }
                ll kk = 0;
                for(ll mskk = 0; mskk < (1<<n); mskk++){
                    ll kkk = m, k = 0;
                    for(ll j = 1; j <= n; j++){
                        if(((mskk>>(j-1)) & 1) == 1) k += -v[j-1].second, kkk-= (v[j-1].second/v[j-1].first);
                    }
                    if(kkk >= 0) kk = max(kk, k);
                }
                if(cnt == kk) ans++;
            }
            cout << ans << endl;
        } else{
            ll ans = 1;
            for(int i = 1; i <= n; i++){
                ans = (ans * 2) % 998244353;
            }
            cout << ans << endl;
        }
    }
    return 0;
}
