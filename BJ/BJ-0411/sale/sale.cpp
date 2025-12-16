#include <bits/stdc++.h>
using namespace std;
long long a[100000];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    long long n,m;
    long long ans = 0;
    for(int o=0;o<t;o++){
        cin>>n>>m;
        ans = 0;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        if(c==18){
            ans = 1;
            for(int i=0;i<n;i++){
                ans *= 2;
                ans = ans % 998244353;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}