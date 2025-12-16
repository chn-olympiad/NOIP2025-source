#include<bits/stdc++.h>
using namespace std;

typedef long long LL;

const int N = 5e3 + 5;
const LL MOD = 998244353ll;
int n, m, a[N];

LL Pow2(int x){
    LL res = 1ll, base = 2ll;
    while(x){
        if(x & 1){
            res *= base;
            res %= MOD;
        }
        x >>= 1;
        base *= base;
        base %= MOD;
    }
    return res % MOD;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,t;
    scanf("%d %d",&c,&t);
    while(t--){
        scanf("%d %d",&n,&m);

        bool isFeatureA = true;
        for(int i = 1;i <= n;i++){
            scanf("%d",&a[i]);
            if(i > 1 && a[i] != a[i - 1]){
                isFeatureA = false;
            }
        }

        if(isFeatureA){
            printf("%lld\n",Pow2(n) % MOD);
            continue;
        }
    }
    return 0;
}