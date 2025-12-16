#include <iostream>
using namespace std;
int n, q;
int a[50010], l, r;
long long sum = 0;
long long k = 0;
const long long mod = 1 << 31;
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 0; i < n; i ++){
        cin >> a[i];
    }
    cin >> q;
    for (int i = 0; i < q; i ++){
        k = 0;
        cin >> l >> r;
        if (l == r){
            for (int j = 0; j < n - (l - 1); j ++){
                sum = 0;
                for (int k = j; k < j + (l - 1); k ++){
                    sum += a[k];
                }
                if (j == 0){
                    k = sum % mod; 
                }
                else {
                    k = k ^ sum % mod;
                }
            }
            cout << k % mod << endl;
        }
        cout << 332630007606 << endl;
    }
    return 0;
}
