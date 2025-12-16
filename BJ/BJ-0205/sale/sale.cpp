#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e3+5;
const int mod = 998244353;
int c,T,n,m,a[maxn];
bool k;
int ksm(int x){
    int yu = 1,di = 2,x2 = x;;
    while(x2 > 1){
        if(x2 % 2 == 1){yu *= di;yu %= mod;}
        di *= di;
        di %= mod;
        x2 /= 2;
    }
    return yu * di % mod;
}
signed main(){
    //cout<<ksm(3);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        k = 0;
        for(int i = 1 ; i <= n ; i++){
            cin>>a[i];
            //cout<<1<<endl;
            if(i != 1){
                if(a[i] != a[i-1])k = 1;
            }
        }
        if(k == 0){
            cout<<ksm(n)<<endl;
            continue;
        }
    }
    return 0;
}
