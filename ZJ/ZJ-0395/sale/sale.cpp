#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6 + 7;
const int mod = 998244353;
int c,t, n, m, ans = 0;
struct node{
    int num, dep;
}a[N];
bool cmp(node x, node y){
    if(x.num == y.num) return x.dep < y.dep;
    return x.num > y.num;
}
double l1, l2;
int f[2][5005][10005];
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        ans = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i].num;
            a[i].dep = i;
        }
        sort(a, a + 1, cmp);
        for(int i = 1; i <= n; i++){
            for(int j = 0; j <= 1; j++){
                for(int k = 0; k <= m; k++){
                    f[j][i][k] = 0;
                }
            }
        }
        f[0][1][m - 1] = 1;
        f[1][1][m - 2] = 1;
        // cout << f[0][1][0] << endl;
        for(int i = 2; i <= n; i++){
            for(int k = 0; k <= m; k++){  
                for(int j = 0; j <= 1; j++){   
                    // cout << f[0][1][0] << endl; 
                    if(k == 0){
                        f[0][i][k] = (f[0][i][k] + f[j][i - 1][k]) % mod;
                        f[1][i][k] = (f[1][i][k] + f[j][i - 1][k]) % mod;
                        continue;
                    }
                    if(k == 1){
                        if(j == 1){
                            l1 = a[i - 1].num / 2;
                            l2 = a[i].num;
                            if((l1 > l2) || (l1 == l2 && a[i].dep > a[i - 1].dep)){
                                f[0][i][0] = (f[0][i][0] + f[j][i - 1][k]) % mod;
                                f[1][i][0] = (f[1][i][0] + f[j][i - 1][k]) % mod;
                                continue;
                            }
                            else{
                                f[1][i][0] = (f[1][i][0] + f[j][i - 1][k]) % mod;
                                continue;
                            }
                        }
                        else{
                            f[0][i][0] = (f[0][i][0] + f[j][i - 1][k]) % mod;
                            f[1][i][0] = (f[1][i][0] + f[j][i - 1][k]) % mod;
                            continue;
                        }
                        continue;
                    }
                    if(j == 1){
                        l1 = a[i - 1].num / 2;
                        l2 = a[i].num;
                        if((l1 > l2) || (l1 == l2 && a[i].dep > a[i - 1].dep)){
                            f[0][i][k - 1] = (f[0][i][k - 1] + f[j][i - 1][k]) % mod;
                            f[1][i][k - 2] = (f[1][i][k - 2] + f[j][i - 1][k]) % mod;
                            continue;
                        }
                        else{
                            f[1][i][k - 2] = (f[1][i][k - 2] + f[j][i - 1][k]) % mod;
                            continue;
                        }
                    }   
                    else{
                        f[0][i][k - 1] = (f[0][i][k - 1] + f[j][i - 1][k]) % mod;
                        f[1][i][k - 2] = (f[1][i][k - 2] + f[j][i - 1][k]) % mod;
                        continue;
                    }    
                }
            }
        }  
        // for(int i = 1; i <= n; i++){
        //     for(int j = 0; j <= 1; j++){
        //         for(int k = 0; k <= m; k++){
        //             cout << j << ' ' << i << " " << k << "        "<<  f[j][i][k] << endl;
        //         }
        //     }
        // }
        
        cout << (f[1][n][0] + f[0][n][0]) % mod << endl;
    }
    return 0;
}
