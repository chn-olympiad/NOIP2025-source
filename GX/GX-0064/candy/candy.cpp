#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1005;
inline int read(){
    int x = 0, neg = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') neg = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x<<1)+(x<<3)+(c^48);
        c = getchar();
    }
    return x*neg;
}
inline ll readll(){
    ll x = 0, neg = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') neg = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x<<1)+(x<<3)+(c^48);
        c = getchar();
    }
    return x*neg;
}
ll w[N][N*10], m;
int n, cost[100005][2];
int dp[N*10];
bool checkA(){
    for(int i = 1; i <= n; i++) {
        if(cost[i][0] != cost[i][1]) return 0;
    }
    return 1;
}
void solveA(){
    int mn = 1145141919;
    for(int i = 1; i <= n; i++) mn = min(mn, cost[i][0]);
    printf("%lld", m / mn);
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = read(), m = readll();
    for(int i = 1; i <= n; i++) cost[i][1] = read(), cost[i][0] = read();
    if(checkA()){
        solveA();
        exit(0);
    }
    for(int i = 1; i <= n; i++){
        ll c = 0;
        int idx = 1;
        for(int j = 1; c <= m; j++){
            c += cost[i][idx];
            w[i][j] = c;
            idx ^= 1;
        }
    }
    for(int i = 1; i <= n; i++){
        for(int j = m; j >= 0; j--){
            for(int k = 1; w[i][k] <= j; k++){
                dp[j] = max(dp[j], dp[j-w[i][k]]+k);
            }
        }
    }
    printf("%d", dp[m]);
    return 0;
}
