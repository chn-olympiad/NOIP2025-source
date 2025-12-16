#include<algorithm>
#include<iostream>
using namespace std;
#define int long long
const int N = 1e5 +100;
const int N2 = 1e7;
int n, m;
int w[N][10];
int w1[N];
int cnt[N];
int dp[N];
int dp1[N]; //caution the data range
int dp2[50][50];
int ans;

void operA(){
    for (int i = 1; i <= m; i++){
        for (int j = 1; j <= n; j++){
            if (i - w1[j] >= 0) {
                dp1[i] = max(dp1[i], dp1[i - w1[j]] + 1);
            }
            ans = max(ans, dp1[i]);
        }
    }
    cout << ans << endl;
}

void operone(){
    int tot = 1;
    while (ans < m){
        ans += w[1][tot % 2];
        if (ans > m){
            ans -= w[1][tot % 2];
            break;
        }
        tot ++;
    }
    cout << ans << endl;
}

void opertwo(){
    int tot1 = 0;int  tot2 = 0;
    for (int i = 0; i <= n; i++){
        for (int j = 0; j + i <= n; j++){
            dp2[i][j] = max(dp2[i][j], dp2[i][j - 1] + w[2][tot2 % 2]);
            dp2[i][j] = max(dp2[i][j], dp2[i - 1][j] + w[1][tot1 % 2]);
            ans = max(dp2[i][j], ans);
        }
    }
    cout << ans << endl;
}

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    bool flagA = true;
    bool flagone = true;
    bool flagtwo = true;
    cin >> n >> m;
    if (n != 1) flagone = false;
    if (n != 2) flagtwo = false;
    for (int i = 1; i <= n; i++){
        cin >> w[i][1] >> w[i][0];
        w1[i] = w[i][1];
        if (w[i][1] != w[i][2]) flagA=false;
    }
    if (flagone){
        operone();
        return 0;
    }
    else if (flagtwo){
        opertwo();
        return 0;
    }
    else if (flagA){
        operA();
        return 0;
    }
    return 0;
}
