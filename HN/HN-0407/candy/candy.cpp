#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 1e5 + 2, N2 = 6e6 + 2, M = 5e6 + 2;
int n;
ll m;
struct candy{
    int x, y;
}a[N];

ll s[N2];
int c[N2], sl;
ll nb;
int cnt;

ll dp[M];
ll ans;

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

//    freopen("candy4.in", "r", stdin);
//    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> n >> m;
    for(int i = 1; i <= n; i ++){
        cin >> a[i].x >> a[i].y;
    }

    for(int i = 1; i <= n; i ++){
        sl ++;
        s[sl] = a[i].x;
        c[sl] = 1;
        nb = a[i].x + a[i].y;
        cnt = 2;

        while(nb <= m){
            sl ++;
            s[sl] = nb;
            c[sl] = cnt;
            nb <<= 1;
            cnt <<= 1;
        }
    }

    for(int j = 1; j <= m; j ++){
        dp[j] = -1e18;
    }

    for(int i = 1; i <= sl; i ++){
        for(int j = m; j >= 0; j --){
            if(j - s[i] >= 0) dp[j] = max(dp[j], dp[j - s[i]] + c[i]);
        }
    }
    for(int j = 0; j <= m; j ++){
        ans = max(ans, dp[j]);
    }
    cout << ans;

    return 0;
}

