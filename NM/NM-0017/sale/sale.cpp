#include<bits/stdc++.h>
using namespace std;
int C, T, ci;
const int N = 1e3+5, mod=998244353;
int a[N];
int m,n;
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &C, &T);
    while(T--){
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
        ci=n-m;
        if(ci<=0){
            cout << 1;
            continue;
        }
        int ans=1;
        for(int i = 1; i <= ci; i++) ans*=2, ans%=mod;
        cout << ans << '\n';
    }
    return 0;
}
