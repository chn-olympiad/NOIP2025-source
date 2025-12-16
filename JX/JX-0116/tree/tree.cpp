#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 8010;
ll t, n, m, p[N], dp[N], num[N], son[N], ans, f[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    for(int ti = 1; ti <= t; ti ++){
        ans = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i ++){
            num[i] = 0;
            dp[i] = 0;
        }
        for(int i = 2; i <= n; i ++){
            cin >> p[i];
            if(num[p[i]] == 0) son[p[i]] = i;
            num[p[i]] += 1;
        }
        for(int i = n; i >= 1; i --){
            ll emp = 0, maxn = -1;
            if(son[i] == 0){f[i] = 1; continue;}
            for(int j = son[i]; j <= son[i] + num[i] - 1; j ++){
                if(son[j] == 0) emp ++;
                maxn = max(maxn,dp[j]);
            }
            if(emp == num[i]){
                dp[i] = num[i] + 2;
                f[i] = num[i] + 1;
            } else if(emp == 0){
                ll maxx = -1;
                 for(int j = son[i]; j <= son[i] + num[i] - 1; j ++){
                    dp[i] += dp[j];
                    maxx = max(maxx,f[j]);
                 }
                 dp[i] += maxx + 1;
                 f[i] = maxx + 1;

            } else {
                ll maxx = -1;
                dp[i] += emp;
                for(int j = son[i]; j <= son[i] + num[i] - 1; j ++){
                    dp[i] += dp[j];
                    maxx = max(maxx,f[j]);
                }
                dp[i] += maxx + 1;
                f[i] = maxx + 1;
            }
            cout << f[i] << " " << "testing" << endl;
        }
        cout << dp[1] << endl;
    }
}
