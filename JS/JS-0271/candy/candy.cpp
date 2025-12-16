#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10, M = 1e7 + 10;
typedef long long LL;
LL f[M][3];
LL a[N][3];
LL n, m;
LL t[N];
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    if(n > 1e3){
        for(int i = 1; i <= n; i ++ ){
            int x;
            cin >> t[i] >> x;
        }
        sort(t + 1, t + 1 + n);
        cout << m / t[1];
    }
    for(int i = 1; i <= n; i ++ ){
        cin >> a[i][1] >> a[i][2];
    }
    for(int i = 1; i <= n; i ++ ){
        for(int j = a[i][1]; j <= m; j ++ ){
            for(int k = 1; k <= 2; k ++ ){
                if(k % 2){
                    LL v = a[i][1];
                    if(j >= v) f[j][k] = max(f[j][k], f[j - v][2] + 1);
                }else{
                    LL v = a[i][2];
                    if(j >= v + a[i][1]) f[j][k] = max(f[j][k], f[j - v][1] + 1);
                }
            }
        }
    }

    cout << max(f[m][1], f[m][2]);










    return 0;
}
