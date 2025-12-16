#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[100005],b[100005];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,m;
    cin >> n >> m;
    int minm = 1e18;
    for(int i = 1;i <= n;i++){
        cin >> a[i] >> b[i];
        if(minm > a[i] + b[i]){
            minm = a[i] + b[i];
        }
    }
    sort(a + 1,a + n + 1);
    int j = 1;
    int ans = 0;
    for(int i = 1;i <= n - 1;i += 2){
        if(a[i] + a[i + 1] < minm){
            if(m < a[i] + a[i + 1])break;
            m -= a[i] + a[i + 1];
            ans += 2;
            j = i + 2;
        }else{
            break;
        }
    }
    int cnt = m / minm;
    ans += cnt * 2;
    m -= cnt * minm;
    if(j <= n && a[j] <= m)ans++;
    else if(j - 1 >= 1 && a[j - 1] + m >= minm)ans++;
    cout << ans;
    return 0;
}