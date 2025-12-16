#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int maxn = 1007;
int n, q, a[maxn], l[maxn], r[maxn], s[maxn];
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        scanf("%d", &a[i]);
        s[i] = s[i-1] + a[i];
    }
    scanf("%d", &q);
    for(int i = 1; i <= q; i++){
        scanf("%d%d", &l[i], &r[i]);
    }
    if(q == 1){
        long long maxsum;
        ull ans = 0;
        for(int u = 1; u <= n; u++){
            maxsum = 0;
            for(int len = l[1]; len <= r[1]; len++){
                for(int L = u-len+1; L + len - 1 <= u; L++){
                    int R = L + len - 1;
                    if(s[R] - s[L-1] >= maxsum)
                        maxsum = s[R] - s[L-1];
                }
            }
            ans ^= (u * maxsum);
        }
        printf("%llu", ans);
    }
    return 0;
}
