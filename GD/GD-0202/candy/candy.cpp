#include<bits/stdc++.h>
using namespace std;
const int N = 120000;
long long n, m, ans, price[2][N], total[N], pre_sum[N], pre_ans[N], total_min, total_min_id, usd;
//100prts
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n >> m;
    total[0] = 1e18;
    for(int i = 1; i <= n; i++) {
        cin >> price[0][i] >> price[1][i], total[i] = price[0][i] + price[1][i];
        if(total[i] < total[total_min_id]) total_min_id = i;
    }
    sort(price[0] + 1, price[0] + 1 + n);
    total_min = total[total_min_id];
    for(int i = 1; i <= n; i++) pre_sum[i] = pre_sum[i - 1] + price[0][i];
    for(int i = 0; i <= n; i++) if(pre_sum[i] <= m) ans = max(ans, (m - pre_sum[i]) / total_min * 2 + i);
    cout << ans << flush;
}
