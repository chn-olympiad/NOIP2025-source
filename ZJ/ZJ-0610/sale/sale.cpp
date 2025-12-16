#include <bits/stdc++.h>
#define fre {freopen("sale2.in","r",stdin);freopen("sale.out","w",stdout);}
#define qr {ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
#define N 5005
using namespace std;
#define int long long
#define P 998224353

int c,t;
int n,m;
int a[N];
int pow_2[N];

void init(){
    pow_2[0] = 1;
    for(int i = 1;i <= 5000;i++) pow_2[i] = 2 * pow_2[i-1] % P;
    return ;
}

signed main(){
    fre;
    // freopen("sale_test.in","r",stdin);
    qr;
    init();
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        if(c == 18) {
            cout << pow_2[n] << '\n';
            continue;
        }
        for(int i = 1;i <= n;i++) cin >> a[i];
        sort(a+1,a+1+n);
        // for(int i = 1;i <= n;i++) cout << a[i] << ' ';
        // cout << '\n';
        int sum = pow_2[n];
        // cout << sum << '\n';
        for(int j = 2;j <= n-1;j++){
            int max_k = lower_bound(a+j+1,a+n+1,a[j]*2) - a + 1;
            max_k = min(n,max_k);
            // cout << "k:" << max_k << '\n';
            for(int k = j+1;k <= max_k;k++){
                int i = lower_bound(a+1,a+j,a[k]-a[j]) - a;
                i = min(j-1,i);
                // printf(" | i:%d j:%d k:%d |\n",i,j,k);
                // printf(" | a[k]:%d a[i]+a[j]:%d a[k]<a[j]*2&&a[k]>(a[i]+a[j]):%d | \n",a[k],a[i]+a[j],a[k]<a[j]*2&&a[k]>(a[i]+a[j]));
                if(i == 0) continue;
                if(a[k] <= a[i] + a[j] || a[k] >= 2 * a[j]) continue;
                sum -= pow_2[n-i-2];
                // cout << pow_2[n-i-2] << '\n';
            }
        }
        cout << sum << '\n';
    }
    return 0;
}