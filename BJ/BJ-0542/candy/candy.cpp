#include <bits/stdc++.h>
using namespace std;

long long n, m, a[100005], b[100005], ans1, ans2;

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++){
        scanf("%lld%lld", &a[i], &b[i]);
        b[i] += a[i];
    }
    sort(b+1, b+n+1); sort(a+1, a+n+1);
    ans1 = m / b[1] * 2; m %= b[1];
    for (int i = 1; i <= n; i++){
        if (m >= a[i]){
            m -= a[i];
            ans2++; 
        }
        else if (i != n && a[i] + a[i+1] <= b[1] && ans1 >= 2){
            ans1 -= 2; m += b[1];
            m -= a[i]; ans2++;
        }
    }
    printf("%lld\n", ans1 + ans2);
    return 0;
}