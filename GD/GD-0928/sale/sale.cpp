#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAX = 5000+5;
int a[MAX];
tuple<ll,ll,int> num[MAX];

ll tmp[MAX];
ll dp[2*MAX];

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    cin.tie(0)->sync_with_stdio(0);

    int c, t;
    cin >> c >> t;

    while(t--){
        int n, m;
        cin >> n >> m;

        for(int i = 0; i < n; i++) cin >> a[i];

            int cnt = 0;
            for(int i = 0; i < (1<<n); i++){
                for(int j = 0; j <= m; j++) dp[j] = 0;

                ll mon = m;
                long long now = 0;

                for(int j = 0; j < n; j++){
                    if((i>>j) & 1) num[j] = {(ll)a[j], (ll)a[j], -j};
                    else num[j] = {(ll)a[j]*2ll,(ll)a[j],-j};

                    if((i>>j) & 1) tmp[j] = 2;
                    else tmp[j] = 1;
                }

                sort(num, num+n, greater<tuple<ll,ll,int> >());

                for(int j = 0; j < n; j++) {
                    auto [val, bef, pos] = num[j];

                    if(val == bef) val = 2;
                    else val = 1;

                    if(mon >= val){
                        now += bef;
                        mon -= val;
                    }
                }

                for(int k = 0; k < n; k++){
                    for(int j = m; j >= tmp[k]; j--){
                        dp[j] = max(dp[j], dp[j-tmp[k]]+a[k]);
                    }
                }
                ll sum = dp[m];

                if(sum == now) cnt++;
            }

            cout << cnt%998244353 << '\n';
    }

    return 0;
}