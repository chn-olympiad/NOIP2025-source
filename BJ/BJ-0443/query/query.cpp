#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 5;
ll n, a[N], q, sum[N];
unordered_map<int, ll>ans[N];
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];        
    }
    cin >> q;
    while(q--){
        int l, r;
        cin >> l >> r;
        ull res = 0;
        for(ll i = 1;i <= n;i++){
            ll nans = -1000000000000000000;
            for(int len = l;len <= r;len++){
                if(ans[i][len]){
                    nans = max(nans, ans[i][len]);
                    continue;
                }
                ll tmp = -1000000000000000000;
                for(int k = max(1, (int)i - len + 1);k + len - 1 <= n && k <= i;k++){
                    // cout << "[" << k + len - 1 << ", " << k << "]\n";
                    tmp = max(tmp, sum[k + len - 1] - sum[k - 1]);
                }
                ans[i][len] = tmp;
                nans = max(nans, tmp);
            }
            // cout << nans << " i=" << i << "\n";
            res ^= ((ull)nans * i);
        }
        cout << res << '\n';
    }
    return 0;
}