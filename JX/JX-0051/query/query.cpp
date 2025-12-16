#include <bits/stdc++.h>
using namespace std;
#define int long long
void read(int &x){
    x = 0;
    int flag = 1;
    char ch = getchar();
    while(ch > '9' || ch < '0'){
        if(ch == '-') flag = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x << 3) + (x << 1) + ch - '0';
        ch = getchar();
    }
    x *= flag;
}
const int maxn = 5e4 + 5;
int n, Q, a[maxn], pre[maxn];
void solve(){
    int l, r;
    read(l), read(r);
    int ans = 0;
    for(int i = 1; i <= n; i ++) {
        int sum = 0;
        for(int j = l; j <= r; j ++){
            for(int k = max(i - j + 1, 1LL); k <= min(n - j + 1, i); k ++){
                sum = max(sum, pre[k] - pre[k - j - 1]);
            }
        }
        ans ^=  i * sum;
    }
    printf("%lld\n", ans);
}
main(){
    read(n);
    for(int i = 1; i <= n; i ++) {
        read(a[i]);
        pre[i] = pre[i - 1] + a[i];
    }
    read(Q);
    while(Q --) solve();
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
