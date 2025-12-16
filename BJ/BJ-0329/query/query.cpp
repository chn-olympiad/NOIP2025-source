#include <bits/stdc++.h>
#include <climits>
using namespace std;
typedef unsigned long long ull;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    cin >> n;
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++){
        cin >> a[i];
    }
    vector<long long> pre(n+1,0);
    for (int i = 1; i <= n; i++){
        pre[i] = pre[i-1] + a[i];
    }
    vector<vector<long long>> max_val(n + 2,vector<long long>(n + 2, LLONG_MIN));
    for (int L = 1; L <= n; L++){
        vector<long long> window_sum;
        for (int r = L; r <= n;r++){
            int l = r - L + 1;
            long long sum = pre[r] - pre[l - 1];
            window_sum.push_back(sum);
            for (int i = l; i <= r; i++){
                if (sum > max_val[L][i]){
                    max_val[L][i] = sum;
                }
            }
        }
    }
    int q;
    cin >> q;
    while(q--){
        int L_j, R_j;
        cin >> L_j >> R_j;
        vector<long long> k(n+1, LLONG_MIN);
        for (int L = L_j; L <= R_j; L++){
            for (int i = 1; i <=n; i++){
                if(max_val[L][i] > k[i]){
                    k[i] = max_val[L][i];
                }
            }
        }
        ull xor_sum = 0;
        for (int i = 1; i <= n; i++){
            ull val = (ull)i * (ull)k[i];
            xor_sum ^= val;
        }
        cout << xor_sum << "\n";
    }
    return 0;
}