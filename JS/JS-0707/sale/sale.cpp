#include <bits/stdc++.h>
using namespace std;
const long long mod = 998244353;
struct node{
    int a , w;
};
bool cmp(node a , node b){
    return a.a * b.w > b.a * a.w;
}
int c , t;
int n , m;
node a[5005];
int dp[10005];
long long ans = 0;
bool chk(node *b){
    sort(b + 1 , b + n + 1 , cmp);
    int sum = 0 , m1 = m;
    for(int i = 1 ; i <= n ; i++){
        if(m1 >= b[i].w){
            m1 -= b[i].w;
            sum += b[i].a;
        }
    }
    memset(dp , -1 , sizeof(dp));
    dp[0] = 0;
    for(int i = 1 ; i <= n ; i++){
        for(int j = m ; j >= a[i].w ; j--){
            dp[j] = max(dp[j] , dp[j - b[i].w] + b[i].a);
        }
    }
    return sum == dp[m];
}
void solve(){
    cin >> n >> m;
    for(int i = 1 ; i <= n ; i++){
        cin >> a[i].a;
    }
    for(int I = 0 ; I < (1 << n) ; I++){
        for(int i = 1 ; i <= n ; i++){
            if((I >> (i - 1)) & 1){
                a[i].w = 2;
            }else{
                a[i].w = 1;
            }
        }
        if(chk(a)){
            ans++;
        }
    }
    cout << ans << endl;
}
int main(){
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    cin >> c >> t;
    while(t--){
        solve();
    }
    return 0;
}
