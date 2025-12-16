#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 5, mod = 998244353;
int n, m;
int a[N];
struct node{
    int y, xj;
    double xjb;
};
node t[N];
int dp[N * 2];
bool cmp(node aa, node bb){
    return aa.xjb > bb.xjb || (aa.xjb == bb.xjb && aa.y > bb.y);
}
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int C, T;
    cin >> C >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i];
        }
        int maxx = -1, cnt = 0;
        for(int bit = 0; bit < (1 << n); bit++){
            for(int j = 0; j < n; j++){
                t[j + 1].y = a[j + 1];
                if((bit >> j) & 1){
                    t[j + 1].xj = 2;
                    t[j + 1].xjb = (double)(a[j + 1]) / 2.0;
                }else{
                    t[j + 1].xjb = (double)(a[j + 1]);
                    t[j + 1].xj = 1;
                }
            }
            sort(t + 1, t + n + 1, cmp);
            int sum = 0, cost = 0;
            for(int i = 1; i <= n; i++){
                if(cost + t[i].xj <= m){
                    sum += t[i].y;
                    cost += t[i].xj;
                }
            }
            memset(dp, 0, sizeof(dp));
            for(int i = 1; i <= n; i++){
                for(int j = m; j >= t[i].xj; j--){
                    dp[j] = max(dp[j], dp[j - t[i].xj] + t[i].y);
                }
            }
            if(dp[m] == sum) cnt++;
        }
        printf("%lld\n", cnt);
    }
    return 0;
}
/*
不会写
打打暴力吧
希望 120 不会死得太难看
*/