/*
T1-pt1~9
+
A
+
B
*/

#include <bits/stdc++.h>
using namespace std;
const int N = 1e3+100;
const int M = 1e4+100;
const int N_A = 1e5+100;
typedef long long ll;
ll n, m, ans = 0;
ll dp[N][M];
ll x[N_A], y[N_A];

int calp(int i, int n){
    int k = n / 2 * (x[i]+y[i]) + (n%2) * x[i];
    return k;
}

void solve_SMALL()
{
    for(int i = 0; i <= n; i++){
        dp[i][0] = 0;
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            dp[i][j] = dp[i-1][j];
            for(int k = 1; k <= j; k++){
                dp[i][j] = min(dp[i][j], dp[i-1][j-k] + calp(i, k));
            }
        }
    }
    //for(int i = 1; i <= n; i++){
    //    for(int j = 1; j <= m; j++){
    //        cout << dp[i][j] << " ";
    //    }
    //    cout << endl;
    //}
    for(int i = 1; i <= m; i++){
        //cout << i << " " << m << " " << dp[n][i] << endl;
        if (m < dp[n][i]){
            cout << i - 1;
            return;
        }
    }
    cout << m;
}

void solve_A()
{
    ll mini = LLONG_MAX;
    for(int i = 1; i <= n; i++){
        mini = min(mini, x[i]);
    }
    cout << m / mini;
    return;
}

struct Node{
    ll p;
    ll n;
    friend bool operator<(const Node a, const Node b){
        // a.p / a.n > b.p / b.n
        return a.p * b.n > b.p * a.n;
    }
};

void solve_B_BIG()
{
    priority_queue<Node> pq;
    for(int i = 1; i <= n; i++){
        pq.push({x[i] + y[i], 2});
        pq.push({x[i], 1});
    }
    int ans = 0;
    while(!pq.empty()){
        Node cur = pq.top();
        if (m < cur.p){
            pq.pop();
            continue;
        }
        else {
            m -= cur.p;
            ans += cur.n;
            if (cur.n == 1){
                pq.pop();
            }
        }
    }
    cout << ans;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    memset(dp, 0x3f, sizeof(dp));
    bool isA = true;
    for(int i = 1; i <= n; i++){
        cin >> x[i] >> y[i];
        x[i] = x[i];
        y[i] = y[i];
        if (x[i] != y[i]) isA = false;
    }
    if (isA){
        solve_A();
    }
    else if (n <= 1000) solve_SMALL();
    else solve_B_BIG();
}
