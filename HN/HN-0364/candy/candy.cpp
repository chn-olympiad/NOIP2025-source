#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
int a[N],b[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin >> n >> m;
    for(int i = 1;i <= n;i ++){
        cin >> a[i] >> b[i];
        b[i] += a[i];
    }
    sort(a + 1 , a + n + 1);
    sort(b + 1 , b + n + 1);
    int ans = 0,sum = 0;
    for(int i = 0;i <= n;i ++){
        if(i != 0)sum += a[i];
        if(sum > m)break;
        ans = max(ans , i + (m - sum) / b[1] * 2);
    }
    cout << ans << "\n";
    return 0;
}