#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 1e5+25;
int c,t;
const ll mod = 998244353;
ll a[N];
bool cmp(int a,int b){
    return a > b;
}
ll pw(int a,int b){
    int ans = 1;
    while(b){
        cout << ans <<endl;
        if(b&1){
            ans=a*ans %mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}

signed main(){

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    int n,m;
    while(t--){
    cin >> n >> m;
    ll ans = 0;
    for(int i = 1;i<=n;i++)cin >> a[i];
    sort(a+1,a+n+1,cmp);
    if(m < n){
        int key = m,len = 0;

        for(int i = m+1;i<=n;i++)if(a[i] == a[m])len++;
        if(m + len == n){ans = pow(2,len+1)-1;cout << ans << endl;continue;}
        else ans = (pow(2,len+1)-1);
        ans %= mod;
        for(int i = 1;i<=n;i++){

            if(a[key]*1.0/2>a[i]){
                cout << i << endl;
                ans = ans * pow(2,n-i+1);
                ans %= mod;
                ans = ans + pow(2,m-1)*pow(2,n-i+1) ;
                ans %= mod;
                break;
            }
        }
        cout << ans << endl;
        continue;
    }
    if(m == n){
        cout << pow(2,n) << endl;
    }
    else{
        ans = 1;
        for(int i = m-n+1;i<=n;i++){
            ans *= i;
        }
        for(int i = 1;i<=2*n-m;i++){
            ans /= i;
        }
        cout << ans << endl;
    }

    }

    return 0;
}
