#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e4 + 10, mod = 998244353;
int n, m, k, T;
ll a[N];
int l, r;
ll ans;
unsigned ll ans0;
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for(int i = 1; i <= n; i++)
        scanf("%lld", &a[i]), a[i] += a[i - 1];
    cin >> T;
    while(T--){
        scanf("%d %d", &l, &r);
        ans0 = 0;
        for(int i = 1; i <= n; i++){
            ans = -2e18;
            for(int j = l; j <= r; j++){
                for(int k = max(1, i - j + 1), p; k <= i; k++){
                    p = k + j - 1;
                    if(p > n)break;
                    ans = max(ans, a[p] - a[k - 1]);
                }
            }
            ans0 ^= 1ull * i * ans;
        }
        printf("%llu\n", ans0);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
