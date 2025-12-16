#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5+10;
ll a[N];
ll b[N];
ll dp[2][N][2];

inline ll read() {
    ll sum = 0;
    int f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9') {
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9') {
        sum = sum * 10 + ch - '0';
        ch = getchar();
    }
    return sum * f;

}

int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n = read();
    int m = read();
    ll mi = LONG_LONG_MAX;
    for (int i = 1; i <= n; i++) {
        a[i]=read();
        b[i]=read();
        mi=min(mi,a[i]);
    }
    if(m >= 1e9) {
        cout << n/mi;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            dp[i%2][j][0]=INT_MIN;
            dp[i%2][j][1]=INT_MIN;
        }
        for (int j = 0; j <= m; j++) {
            if(a[i] > j) {
                dp[i%2][j][0] = max(dp[(i-1)%2][j][0],
                dp[(i-1)%2][j][1]);
                continue;
            } 
            ll xx = max(dp[(i-1)%2][j][0], dp[(i-1)%2][j][1]);
            dp[(i%2)][j][0]=max(dp[(i%2)][j][0],xx);
            if(a[i] <= j) {
                if(dp[i%2][j-a[i]][0] != INT_MIN) {
                    dp[i%2][j][1] = max(dp[i%2][j][1],dp[i%2][j-a[i]][0]+1);
                
                }
            }
            if(b[i] <= j) {
                if(dp[i%2][j-b[i]][1] != INT_MIN){
                    dp[i%2][j][0] = max(dp[i%2][j][0],dp[i%2][j-b[i]][1]+1);
                }
            }   
        }
        //cout << dp[i%2][m][0] << " " << dp[i%2][m][1] << '\n';

    }
    cout << max(dp[n%2][m][0],dp[n%2][m][1]);
}
/*
g++ candy.cpp -o candy
./candy
5
1 2 3 4 5



21:00
*/