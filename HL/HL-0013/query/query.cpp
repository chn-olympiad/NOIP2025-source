#include <bits/stdc++.h>
int n, q, l, r, a[50010], pre[50010];
unsigned long long ans;
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for(int i = 1;i <= n;i++) scanf("%d", &a[i]), pre[i] = pre[i - 1] + a[i];
    scanf("%d", &q);
    while(q--){
        scanf("%d%d", &l, &r);
        ans = 0;
        for(unsigned long long i = 1;i <= n;i++){
            long long res = INT_MIN;
            for(int len = l;len <= r;len++){
              //  printf("? %llu %d\n", i, len);
                for(int j = ((int)i - len + 1 >= 1 ? i - len + 1 : 1);j + len - 1 <= n && j <= i;j++){
                   // printf("%d %d %lld\n", j, j + len - 1, pre[j + len - 1] - pre[j - 1]);
                    if(pre[j + len - 1] - pre[j - 1] >= res) res = pre[j + len - 1] - pre[j - 1];
                }
            }
            ans^=(i * res);
        }
        printf("%llu\n", ans);
    }
    return 0;
}
