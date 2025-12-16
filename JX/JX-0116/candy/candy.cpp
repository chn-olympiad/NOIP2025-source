#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 10;
ll n, m, x[N], y[N], minn = 10000001, cnt, ans, a[N], sum;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i ++){
        cin >> x[i] >> y[i];
        a[i] = (x[i] + y[i]);
        if(a[i] < minn){
            minn = a[i];
            cnt = i;
        }
    }
    sum = m / a[cnt];
    sort(x + 1,x + n + 1);
    for(int i = 0; i <= sum; i ++){
        ll num = 2 * i;
        ll ct = m - i * a[cnt];
        for(int j = 1; j <= n; j ++){
            if(ct - x[j] >= 0){
                ct -= x[j];
                num ++;
            }
        }
        ans = max(ans,num);
    }
    cout << ans << endl;
    return 0;
}
