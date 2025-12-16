#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,a[100005],b[100005],ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i] >> b[i];
        b[i] += a[i];
    }
    sort(a + 1,a + n + 1);
    sort(b + 1,b + n + 1);
    ans = m / b[1] * 2;
    for(int i = 1;i <= n;i++){
        a[i] += a[i - 1];
        ans = max(ans,i + (m - a[i]) / b[1] * 2);
    }
    cout << ans;
    return 0;
}
