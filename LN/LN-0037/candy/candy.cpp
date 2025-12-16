#include<bits/stdc++.h>
using namespace std;
int m,n;
const int N = 1e3 + 5,M = 1e5 + 5;
int dp[M][N]; //dp[i][j]表示钱数为i,前j颗塘能买的最多数量
int price[N][2];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> price[i][1] >> price[i][0];
    }

    for(int i = 0;i <= m;i++){
        for(int j = 1;j <= n;j++){
            int p = dp[i][j - 1];
            for(int z = 1,l = price[j][1];z <= m * 2 / (price[j][1] + price[j][0]) + 1 && i - l >= 0;z++,l += price[j][z % 2]){
                if(p < dp[i - l][j - 1] + z) p = dp[i - l][j - 1] + z;
            }
            dp[i][j] = p;
        }
    }
    cout << dp[m][n] << endl;
    return 0;
}
