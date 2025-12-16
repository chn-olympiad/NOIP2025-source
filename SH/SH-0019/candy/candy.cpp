#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e5+10;
int n, m, x[N], y[N], val[N], ans = 0, sum;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> x[i] >> y[i], val[i] = x[i]+y[i];
    sort(val+1,val+n+1);
    sum = 0;
    ans = max(ans,m/val[1]*2);
    sort(x+1,x+n+1);
    for(int i = 1; i <= n; i++){
        sum += x[i];
        ans = max(ans,(m-sum)/val[1]*2+i);
    }
    cout << ans << endl;
}