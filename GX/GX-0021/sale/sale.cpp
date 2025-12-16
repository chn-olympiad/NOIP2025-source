#include <bits/stdc++.h>
using namespace std;
const long long MOD = 998244353;

struct Node{
    long long frac_top;
    long long frac_bottom;
    int ind;

    bool operator > (const Node &other) const {
        if (frac_top * other.frac_bottom == frac_bottom * other.frac_top){
            if (frac_top == other.frac_top) return ind < other.ind;
            return frac_top > other.frac_top;
        }
        return frac_top * other.frac_bottom > frac_bottom * other.frac_top;
    }
};

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int case_id, test_num;
    cin >> case_id >> test_num;

    while (test_num--){
        int candy_num, total_money;
        cin >> candy_num >> total_money;

        vector<long long> raw_val(candy_num);
        for (long long &a : raw_val) cin >> a;

        int ans = 0;

        for (int mask = 0; mask < (1 << candy_num); mask++){
            vector<Node> val(candy_num);
            for (int i = 0; i < candy_num; i++){
                if (mask & (1 << i)) val[i] = {raw_val[i], 2, i};
                else val[i] = {raw_val[i], 1, i};
            }
            sort(val.begin(), val.end(), greater<Node>());

            long long last_money = total_money, custom_res = 0;
            for (const Node &curr : val){
                if (last_money < curr.frac_bottom) continue;
                custom_res += curr.frac_top;
                last_money -= curr.frac_bottom;
            }

            vector<long long> dp(total_money + 1, 0);
            for (const Node &curr : val)
                for (int i = total_money; i >= curr.frac_bottom; i--)
                    dp[i] = max(dp[i], dp[i - curr.frac_bottom] + curr.frac_top);

            if (custom_res == dp[total_money]) ans++;
        }

        cout << ans << "\n";
    }

    return 0;
}
