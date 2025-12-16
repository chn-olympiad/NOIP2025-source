#include <bits/stdc++.h>
using namespace std;
const long long MOD=998244353;
long long n, m, a[5005], C[5005][5005];
bool s[5005];
inline long long mod(long long x){
    return (x%MOD+MOD)%MOD;
}
long long pow(long long a, long long x){
    if(x < 0) return 1;
    long long b=a, res=1;
    for(long long i=0;i <= 30;i++){
        if((x >> i) & 1){
            res*=b;
            res=mod(res);
        }
        b=mod(b*b);
    }
    return res;
}
long long c(long long a, long long b){
    if(a > b || a < 0) return 0;
    if(a == b) return 1;
    return C[a][b];
}
int main(){
    // ios::sync_with_stdio(0);
    // cin.tie(0);cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    for(long long i=0;i <= 5000;i++){
        C[0][i]=1;
    }
    for(long long i=1;i <= 5000;i++){
        C[i][i]=1;
        for(long long j=i+1;j <= 5000;j++){
            C[i][j]=C[i][j-1]+C[i-1][j-1];
        }
    }
    // long long v1, v2;
    // cin >> v1 >> v2;
    // cout << c(v1, v2);
    long long TT, T;
    cin >> TT >> T;
    while(T--){
        long long m, ans=0;
        cin >> n >> m;
        for(long long i=1;i <= n;i++){
            cin >> a[i];
        }
        sort(a+1, a+1+n);
        reverse(a+1, a+1+n);
        if(n <= 2 || m == 1){
            cout << pow(2ll, n) << "\n";
            continue;
        }
        // for(long long i=1;i <= n+1;i++){
        //     if(i == 1) continue;
        //     for(long long j=1;j <= i-1;j++){
        //         long long p=-1;
        //         for(long long k=1;k <= j-1;k++){
        //             if(a[k]/2 < a[j] && a[i]+a[j] < a[k]){
        //                 p=k;
        //                 break;
        //             }
        //         }
        //         if(p == -1) continue;
        //         for(long long k=1;k <= j-1;k++){
        //             if(a[k]/2 >= a[j]) continue;
        //             if(a[i]+a[j] >= a[k]) continue;
        //             ans+=mod(c(m-k-1, j-(k-p+1)-1)*pow(2ll, n-i));
        //             ans=mod(ans);
        //             cout << i << " " << j << " " << k << " " << m-p-1 << " " << j-(k-p+1)-1 << " " << pow(2ll, n-i) << " " << ans << "p\n";
        //         }
        //     }
        // }
        cout << mod(pow(2ll, n)) << "\n";
    }
    return 0;
}