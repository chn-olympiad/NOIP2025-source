#include <iostream>
#include <algorithm>
using namespace std;
const int p = 998244353,V = 5000,MAXN = 5005;
int TYP,T,n,m,pw[MAXN],C[MAXN][MAXN],a[MAXN];
int main(){
    //freopen("test.in","r",stdin);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> TYP >> T;
    pw[0] = 1;
    for(int i = 1;i <= V;i++){
        pw[i] = (pw[i - 1] << 1) % p;
    }
    for(int i = 0;i <= V;i++){
        C[i][0] = 1;
        for(int j = 1;j <= i;j++){
            C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % p;
        }
    }
    while(T--){
        cin >> n >> m;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        sort(a + 1,a + 1 + n);
        reverse(a + 1,a + 1 + n);
        int ans = 0;
        for(int i = 1;i <= n;i++){
            //cout << a[i] << '\n';
            int ptr = n;
            for(int j = i + 1;j <= n && a[j] > (a[i] >> 1);j++){
                if(a[j] == a[i]){
                    continue;
                }
                while(ptr && a[i] > a[j] + a[ptr]){
                    ptr--;
                }
                int x = i - 1,y = j - i - 1;
                int z = m - 2 - x;
                if(z >= 0 && z <= x + y){
                    ans = (ans + 1LL * C[x + y][z] * pw[n - ptr]) % p;
                    //cout << i << ' ' << j << ' ' << ptr << ' ' << ans << ' ' << C[x + y][z] << '\n';
                }
            }
        }
        ans = (pw[n] + p - ans) % p;
        cout << ans << '\n';
    }
    return 0;
}
