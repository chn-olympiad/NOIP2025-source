#include<bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
const int N = 5e3 + 10;
int a[N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t --){
        int n,m;
        cin >> n >> m;
        bool flagA = true;
        for(int i = 0;i < n;i ++){
            cin >> a[i];
            if(i != 0) if(a[i] != a[0]) flagA = false;
        }
        if(flagA){
            if(m > n){
                long long ans = 0,sum = 1;
                for(int i = 1;i <= m - n;i ++){
                    sum = 1;
                    for(int j = 0;j < i;j ++){
                        sum *= (n - j);
                        // cout << " s" << sum << "s ";
                        sum %= MOD;
                    }
                    ans += sum;
                    // cout << "as" << ans << " " << sum << "\n";
                }
                cout << (ans + 1) % MOD << "\n";
            }else if(m < n){
                long long ans = 0,sum = 1;
                for(int i = n - m;i > 0;i --){
                    sum = 1;
                    for(int j = 0;j < i;j ++){
                        sum *= (n - j);
                        sum %= MOD;
                    }
                    ans += sum;
                }
                cout << (ans + 1) % MOD << "\n";
            }else{
                cout << 1 << "\n";
            }
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
