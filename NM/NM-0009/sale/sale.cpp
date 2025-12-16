#include <bits/stdc++.h>
using namespace std;
const int MAXN = 998244353;
struct node{
    double w;
    int id;
};
int n,m;
int a[2000];
int w1[2000];
node w2[2000];
int dp[2000][2000];
bool cmp1(int x,int y){
    return x < y;
}
bool cmp2(int x,int y){
    return x > y;
}
bool cmp3(node x,node y){
    if(x.w != y.w) return x.w > y.w;
    return x.id < y.id;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        long long ans = 1;
        cin >> n >> m;
        for(int i = 1;i <= n;i++) cin >> a[i];
        if(n <= 10){
            for(int i = 1;i <= pow(2,n);i++){
                memset(w1,0,sizeof w1);
                int now = m;
                for(int j = 1;j <= n;j++){
                    int p = pow(2,j - 1);
                    int q = i & p;
                    if(q == 0) w1[j] = 1;
                    else w1[j] = 2;
                }
                for(int j = 1;j <= n;j++) w2[j] = {a[j] *1.0 / w1[j],j};
                sort(w2 + 1,w2 + n + 1,cmp3);
                int res1 = 0,res2 = 0,ans = 0;
                for(int j = 1;j <= n;j++){
                    if(now < w1[w2[j].id]) continue;
                    if(now == 0) break;
                    res1 += a[w2[j].id];
                    now -= w1[w2[j].id];
                }
                for(int j = 1;j <= n;j++){
                    for(int k = 1;k <= n;k++){
                        dp[j][k] = max(dp[j - 1][k],dp[j - 1][k - w1[w2[k].id]] + a[w2[k].id]);
                    }
                }
                res2 = dp[n][m];
                //cout << res1 << " " << res2 << endl;
                if(res1 == res2) ans++;
            }
        }
        else if(m == 2){
            for(int i = 1;i <= n;i++){
                ans *= 2;
                ans %= MAXN;
            }
            sort(a + 1,a + n + 1,cmp2);
            if(a[2] + a[3] < a[1] && a[1] < 2 * a[2]) ans--;
        }
        else if(m == 2 * n - 2){
            for(int i = 1;i <= n;i++){
                ans *= 2;
                ans %= MAXN;
            }
            sort(a + 1,a + n + 1,cmp1);
            if(a[1] * 2 > a[2] && a[1] < a[2]) ans--;
        }
        else{
            long long ans = 1;
            for(int i = 1;i <= n;i++){
                ans *= 2;
                ans %= MAXN;
            }
        }
        cout << ans << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
