#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

struct base
{
    bool ji;
    bool ou;
};

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ll n = 0, m = 0;
    // cin >> n >> m;
    scanf("%lld%lld", &n, &m);

    // vector<int> candy(n + 1);
    vector<ll> dp(m + 1);
    vector<base> jiou;
    for (int i = 1; i <= n; i++)
    {
        ll w_1 = 0, w_2 = 0;
        // cin >> w_1 >> w_2;
        scanf("%lld%lld", &w_1, &w_2);

        jiou.clear();
        jiou.resize(m + 1);
        jiou[0] = {false, true};

        // int who = w_1 > w_2 ? w_1 : w_2;

        // for (int j = w_1+w_2-who; j < who; j++)
        // {
        //     jiou[j] = {true, false};
        //     dp[j] = 1;
        // }

        for (int j = 1; j <= m; j++)
        {
            // ll ans = dp[j - 1];
            // base f = jiou[j - 1];

            if (j < w_1 && j < w_2)
            {
                jiou[j] = {false, true};
                continue;
            }

            ll ans = 0;
            base f = {};
            // ll ans = dp[j - 1];
            // base f = jiou[j - 1];
            ll a1=0;
            ll a2=0;
            if (j - w_1 >= 0 && jiou[j - w_1].ou)
            {
                // ans = dp[j - w_1] + 1;
                // f = 1;
                if (dp[j - w_1] + 1 >= ans)
                {
                    ans = dp[j - w_1] + 1;
                    a1=ans;
                    // f = 1;
                    // f.ji = true;
                }
            }
            if (j - w_2 >= 0 && jiou[j - w_2].ji)
            {
                // ans = max(dp[j - w_2].num + 1,ans);
                if (dp[j - w_2] + 1 >= ans)
                {
                    ans = dp[j - w_2] + 1;
                    a2=ans;
                    // f = 2;
                    // f.ou = true;
                }
            }

            if(a1>a2){
                f.ji=true;
            }else if(a1<a2){
                f.ou=true;
            }else if(a1==a2&&a1!=0){
                f.ji=true;
                f.ou=true;
            }

            if (ans < dp[j - 1])
            {
                // ll ans = dp[j - 1];
                // base f = jiou[j - 1];
                ans = dp[j - 1];
                f = jiou[j - 1];
            }else if(ans == dp[j - 1]){
                f.ji=f.ji||jiou[j-1].ji;
                f.ou=f.ou||jiou[j-1].ou;
            }

            if (dp[j] < ans)
            {
                dp[j] = ans;
                jiou[j] = f;
            }
            else if (dp[j] == ans)
            {
                jiou[j] = f;
                // f.ji=f.ji||jiou[j]
                jiou[j].ou = true;
            }

            // if (dp[j] < dp[j - 1])
            // {
            //     // ll ans = dp[j - 1];
            //     // base f = jiou[j - 1];
            //     dp[j] = dp[j - 1];
            //     jiou[j] = jiou[j - 1];
            // }
        }
    }

    // cout << dp[m].num;
    printf("%lld", dp[m]);

    return 0;
}