#include <bits/stdc++.h>
using namespace std;

int n, a[50005], Q;
long long s[50005];
// map<int, long long> mp[50005];

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        scanf("%d", &a[i]);
        s[i] = s[i-1] + a[i];
    }
    scanf("%d", &Q);
    while (Q--){
        int l, r; scanf("%d%d", &l, &r);
        unsigned long long ans = 0;
        for (int i = 1; i <= n; i++){
            long long res = -1e18;
            for (int len = l; len <= r; len++){
                /*if (mp[i].count(len)){
                    res = max(res, mp[i][len]);
                    continue;
                }*/
                long long cnt = -1e18;
                for (int ls = max(i - len + 1, 1); ls <= i && ls + len - 1 <= n; ls++){
                    int rs = ls + len - 1;
                    cnt = max(cnt, s[rs] - s[ls-1]);
                }
                // mp[i][len] = cnt;
                res = max(res, cnt);
            }
            ans ^= i * res;
        }
        printf("%llu\n", ans);
    }
    return 0;
}