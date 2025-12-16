#include <bits/stdc++.h>

using namespace std;
#define int long long
const int MOD = 998244353;
inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch == '-')f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x<<3)+(x<<1)+ch-'0';
        ch = getchar();
    }
    return x*f;
}
int fpow(int a, int b){
    int ans = 1;
    while(b>0){
        if(b&1)ans = ans*a%MOD;
        a = a*a%MOD;
        b >>= 1;
    }
    return ans;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int C = read(), T = read();
    while(T--){
        int n = read(), m = read();
        int a[5005]={};
        for(int i = 1; i <= n; i++)a[i] =read();
        sort(a+1,a+n+1);
        double zh = a[n]/2;
        int ans = 0;
        for(int i = 1; i < n; i++){
            if(a[i] > zh){
                ans++;
                for(int j = i-1; j >= 1; j--){
                    if(a[i]+a[j] < a[n])ans = (ans+fpow(2,j-1))%MOD;
                }
            }
        }
        cout << (fpow(2,n)-ans)%MOD << endl;
    }

    return 0;
}

