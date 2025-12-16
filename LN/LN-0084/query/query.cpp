#include <bits/stdc++.h>
const int MAXN = (5e4 + 7);
using namespace std;

namespace L1SkyL{
    void Main();
}

int main(){
    L1SkyL::Main();
}

namespace L1SkyL{
    int n,q,l,r;
    long long a[MAXN],ans[MAXN],sum[MAXN];
    void Main(){
        iostream::sync_with_stdio(false);
        cin.tie(nullptr);
        cin >> n;
        for (int i = 1;i <= n;++i){
            cin >> a[i];
            sum[i] = sum[i - 1] + a[i];
            ans[i] = 0;
        }
        cin >> q;
        while (q--){
            for (int i = 1;i <= n;++i){
                ans[i] = 0;
            }
            cin >> l >> r;
            for (int i = 1;i + l - 1 <= n;++i){
                for (int j = i + l - 1; j <= min(i + r - 1,n);++j){
                    long long ss = sum[j] - sum[i - 1];
                    for (int k = i;k <= j;++k){
                        ans[k] = max(ans[k],ss);
                    }
                }
            }
            unsigned long long res = 0;
            for (int i = 1;i <= n;++i){
                res ^= (1ll * i * ans[i]);
            }
            cout << res << "\n";
        }
    }
}