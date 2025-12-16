#include <bits/stdc++.h>
#define int long long

using namespace std;
int c,t,n,m,cnt,d[6000];
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >>t;
    cnt=1;
    while(t--){
        cnt=1;
        cin >> n >>m;
        for(int i = 1; i <= n ;i++){
            cin >> d[i];
        }
        for(int i = 1 ; i <= n ; i++){
            cnt*=2;
            cnt%=998244353;
        }
        cout << cnt <<endl;
    }
    return 0;
}
