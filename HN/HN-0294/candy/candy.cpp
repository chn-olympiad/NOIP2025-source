#include<iostream>
#include<algorithm>

using namespace std;

int n,m;
int a[1100],b[1100];
int dp[1100][1100];
int ans;
int k = 1;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i] >> b[i];
    }
    for(int i = 1;i <= n;i++){

        for(int j = 1;j <= n;j++){

            if((k % 2 == 0 && b[i] > m)||(k%2 != 0 && a[i] > m)){
                dp[i][j] = dp[i-1][j];
            }
            else if(k % 2 == 0){
                dp[i][j] = max(dp[i-1][j],dp[i-1][j]+1);
                m -=  a[i];
            }
            else {
                dp[i][j] = max(dp[i-1][j],dp[i-1][j]+1);
                m-= b[i];
            }
            k++;
        }
    }

    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= n;j++){
            ans += dp[i][j];
        }
    }
    cout << ans - 1<< endl;
    return 0;
}
