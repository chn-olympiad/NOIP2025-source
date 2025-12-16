#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e5 +39;
int n, V;
int dp[maxn];
int jia[maxn][4];
int cnt[maxn];
int main (){
   freopen("candy.in", "r", stdin);
   freopen("candy.out", "w", stdout);

    scanf("%d %d", &n, &V);
    for(int i = 1;i <= n;i++){
         scanf("%d %d", &jia[i][1], &jia[i][2]);
    }
    memset(cnt, 1, sizeof(cnt));
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= V;j++){
                int v;
            if(cnt[i] % 2 == 0){
                v = jia[i][2];
            }else{
            v = jia[i][1];
            }
            if(j >= v){
                if(dp[j] < dp[j - v] + 1){
                    dp[j] = dp[j - v] + 1;
                    cnt[i]++;
               }else if(dp[j] == dp[j - v] + 1){
                 if(v == jia[i][1] && jia[i][1] > jia[i][2]){
                 cnt[i]++;
               }
                if(v == jia[i][2] && jia[i][1] < jia[i][2]){
                  cnt[i]++;
               }

         }
                }
            }

        }
        printf("%d", dp[V] + 1);

return 0;
}
