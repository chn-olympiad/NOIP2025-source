#include<bits/stdc++.h>
#define int long long
#define MAXN 100010
using namespace std;
namespace SHuxinn{
    int n , m;
    double x[MAXN] , y[MAXN] ;
    double zfx[MAXN];
    void Sx5(){
        cin >> n >> m;
        for (int i = 1 ; i <= n ; i ++) {
            cin >> x[i] >> y[i];
            zfx[i] = (x[i] + y[i]) / 2;
        }
        sort(zfx + 1 , zfx + 1 + n);
        sort(x + 1 , x + 1 + n);
        int minn = zfx[1];
        int ans = 0;
        for (int i = 1 ; i <= n ; i ++) {
            if(x[i] < zfx[1])
                m -= x[i] , ans ++;
        }
        ans += m / zfx[1];
        cout << ans << endl;
        return;
    }
}
signed main(){
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    int _;
    cin >> _;
    while(_--) SHuxinn::Sx5();
    return 0;
}
