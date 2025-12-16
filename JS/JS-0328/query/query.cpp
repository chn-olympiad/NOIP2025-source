#include<bits/stdc++.h>
using namespace std;

typedef long long i64;
typedef unsigned long long u64;
i64 n, q;
i64 a[200005];
i64 work(i64 l, i64 r){
    i64 sum = 0;
    for(i64 i=l;i<=r;++i){
        sum += a[i];
    }
    return sum;
}
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(i64 i=1;i<=n;++i){
        cin >> a[i];
    }
    cin >> q;
    while(q--){
        i64 l, r;
        cin >> l >> r;
        u64 ans = 0;
        for(i64 i=1;i<=n;++i){
            i64 tmp = 0;
            for(i64 len = l;len <= r;++len){
                for(i64 j=1;j + len -1 <= n;++j){
                    if(j <= i && i <= j + len - 1){
                        tmp = max(tmp, work(j, j + len - 1));
                    }
                }
            }
            ans ^= (u64(i) * u64(tmp));
        }
        cout << ans << '\n';
    }
    return 0;
}