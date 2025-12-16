#include <bits/stdc++.h>
using namespace std;

int a[50001];
int sum[40000];
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    cin >> m;
    while(m--){
        int l, r;
        cin >> l >> r;
        unsigned long long ans = 0;
        for(int i = 1; i <= n; ++i){
           int maxn = -2e9;
            for(int j = l; j <= r; ++j){
                for(int k = max(0, i - j); k < i; ++k){
                    maxn = max(maxn, sum[k + j] - sum[k]);
                }
            }
            ans ^= ((i * 1ull* maxn));
        }
        cout << ans << '\n';
    }
    return 0;
}