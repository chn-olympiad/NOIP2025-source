#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
ll n , m , a[N] , b[N] , minn = 1e18;
int main(){
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin >> n >> m;
    for (int i = 1;i <= n;i++) cin >> a[i] >> b[i];
    for (int i = 1;i <= n;i++) minn = min(minn , a[i] + b[i]);
    sort(a + 1 , a + n + 1);
    ll sum = 0;
    ll ans = m / minn * 2;
    for (int i = 1;i <= n;i++){
        sum += a[i];
        ans = max(ans , (m - sum) / minn * 2 + i);
    }
    cout << ans << '\n';
    return 0;
}