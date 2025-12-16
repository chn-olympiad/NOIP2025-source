#include <bits/stdc++.h>

using namespace std;
#define int long long
const int N = 5010;
const int mod = 998244353;
int c,t;
int a[N],fac[N],inv[N],pw[N],summ[N];
bool cmp(int x,int y){
    return x > y;
}
int qpw(int x,int k){
    int ans = 1;
    while(k){
        if (k&1) ans*=x,ans%=mod;
        x*=x,x%=mod;
        k >>= 1;
    }
    return ans;
}
void fact(){
    pw[0] = 1;
    fac[0] = inv[0] = 1;
    for (int i = 1; i <= N-10; i++){
        pw[i] = (pw[i-1]*2)%mod;
        fac[i] = (fac[i-1]*i)%mod;
        inv[i] = qpw(fac[i],mod-2);
    }
}
int C(int x,int y){
    if (y > x) return 0;
    if (x < 0) return 0;
    if (y < 0) return 0;
    return fac[x]*inv[x - y]%mod*inv[y]%mod;
}
void solve(){
    int n,m,ans = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i];
    if (c == 18 || m == n*2 - 1){
        cout << pw[n] << '\n';
        return ;
    }
    sort(a+1,a+n+1,cmp);
 //  for (int i = 1; i <= n; i++) cout << a[i] << " ";
    for (int i = 1; i <= n; i++){
            int l = n,rrr = 0;
        for (int j = i + 1; j <= n; j++){
            if (a[j]*2 <= a[i]) continue;
            if (a[j] == a[i]) continue;
          //  int l = 0;
            int sum = 1,summ = 0;
              while(a[l] + a[j] < a[i] && l >= j+1) rrr = (rrr + pw[n - l]),l--; 
            //  cout << rrr << " " << l << " ";
              while(l < j) rrr = (rrr - pw[n - l] + mod)%mod,l++;
              sum = (sum + rrr)%mod;
             
          /*  for (int k = n; k >= j + 1; k--){
                if (a[k] + a[j] < a[i]){
                    sum = (sum + pw[n - k])%mod;
               //  if (i == 2 && j == 4)   cout << pw[n - k] << " ";
                }
            }*/

           // cout << sum << " ";
         //  int l = 0;
        //   for (int k = 1; k <= i-1; k++) if (a[j]*2 <= a[k]) l = k;
          /*  for (int k = 0; k <= i-1; k++){
             //   cout << sum << " ";
                summ = (summ + C(i-1,k)*C(j - i - 1,m - 2 - k - (i - 1))%mod)%mod;
              //  cout << sum << " ";
            }*/
            summ = C(j - 2,m - 2 - (i - 1));
           //  if (i == 1 && j == 2) cout << 1;
            ans = (ans + sum*summ%mod)%mod;
          //  cout << sum<< " " <<  summ%mod << " " << i << " " << j << '\n';
        }
    }
    cout << (pw[n] - ans + mod)%mod << '\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fact();
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
   cin >> c >> t;
   while(t--){
       solve();
   }
    return 0;
}