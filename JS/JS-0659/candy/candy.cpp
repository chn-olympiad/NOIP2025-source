#include <bits/stdc++.h>
using namespace std;

const int N(1e5 + 5);
int n, x[N], y[N];
long long m, maxc;

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    int minsum(2147483647);
    for(int i = 1; i <= n; i++){
        cin >> x[i] >> y[i];
        minsum = min(minsum, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    long long cnt(0);
    maxc = m / minsum * 2;
    for(int i = 1; i <= n; i++){
        cnt += x[i];
        maxc = max(maxc, i + (m - cnt) / minsum * 2);
    }
    cout << maxc;
    return 0;
}
