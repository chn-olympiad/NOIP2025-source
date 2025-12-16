#include <iostream>
#include <algorithm>
#include <cmath>
#include <queue>
#include <cstdio>
using namespace std;
int n, m, t, a[8005], ans, b[8005];
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while(t--){
        ans = 0;
        cin >> n >> m;
        if(m == 1) cout << n + 1 << endl;
        else{
            ans = 5;
            for(int i = 2;i <= n;i++){
                cin >> a[i];
                b[a[i]] = 1;
                //if(a[i] == 1) ans += 2;
                //else ans++;
            }
            for(int i = 2;i <= n;i++){
                if(a[i] == 1 && b[i] == 1) ans += 2;
                else ans++;
            }
            cout << ans << endl;
        }
    }
    return 0;
}
