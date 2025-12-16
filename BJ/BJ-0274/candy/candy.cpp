#include <iostream>
#include <algorithm>
using namespace std;
long long m, ans = -0x7fffffffffffffff, cnt, a, b, sum[114514];
long long n, x[114514], y[114514], plu[114514], mii = 0x7fffffffffffffff;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> x[i] >> y[i];
        plu[i] = x[i] + y[i];
        if(mii > plu[i]){
            mii = plu[i];
            a = x[i];
            b = y[i];
        }
        mii = min(mii, plu[i]);
    }
    //cout << mii << endl;
    sort(x + 1, x + 1 + n);
    for(int i = 1; i <= n; i++){
        sum[i] = x[i] + sum[i - 1];
    }
    for(int i = 1; i <= n; i++){
        if(m < sum[i]){
            break;
        }
        cnt = i;
        int mm = m - sum[i];
        cnt += (mm / mii) * 2;
        if(m - sum[i] - (mm / mii) * mii > min(a, b)){
            cnt++;
        }
        ans = max(ans, cnt);
        //cout << m << endl;
    }
    cout << ans << endl;
    return 0;
}
