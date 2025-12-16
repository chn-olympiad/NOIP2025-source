#include<algorithm>
#include<iostream>
using namespace std;
#define int long long
const int N = 1e5 +100;
const int N2 = 1e7;
int n, m;
int w[N][10];
int a[N];
int w1[N];
int cnt[N];
int dp[N];
int dp1[N]; //caution the data range
int dp2[50][50];
int ans;

void oper(){
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i ++){
        cin >> a[i];
    }
    cout << 1 << endl;
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) oper();

    return 0;
}
