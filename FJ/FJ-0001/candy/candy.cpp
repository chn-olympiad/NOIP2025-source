#include<bits/stdc++.h>

using namespace std;

const int N = 1e5+9;

int n;
long long m, a[N], b[N], ans;
long long min1;

int main(){

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%d%lld", &n, &m);
    for(int i = 1; i <= n; i++){
        scanf("%lld%lld", &a[i], &b[i]);
    }

    min1 = a[1]+b[1];
    for(int i = 2; i <= n; i++){
        min1 = min(min1, a[i]+b[i]);
    }
    sort(a+1, a+1+n);
    for(int i = 0; i <= n; i++){
        if(i) a[i] += a[i-1];
        if(a[i] > m) break;
        ans = max(ans, i+(m-a[i])/min1*2);
    }

    printf("%lld\n", ans);

    return 0;
}