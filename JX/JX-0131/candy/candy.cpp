#include <iostream>
#include <algorithm>
using namespace std;
int n;
long long m;
const int N = 1e5 + 5;
const int INF = 0x3f3f3f3f3f3f3f3f;
//bu nan fa xian zhi you yi zhong tang hui mai >= 2 ke
int x[N], y[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    long long mn = INF;
    for(int i = 1;i <= n;i++){
        cin >> x[i] >> y[i];
        mn = min(mn, (long long)x[i] + y[i]);
    }
    sort(x + 1, x + 1 + n);
    long long ans = 0, sum = 0;
    for(int i = 0;i <= n;i++){
        sum += x[i];
        ans = max(ans, i + 2 * (m - sum) / mn);
    }
    cout << ans;
    return 0;
}
