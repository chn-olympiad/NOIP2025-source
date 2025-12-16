#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4+5;
int n, q;
int a[N];
ll sum[N];
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i++) scanf("%d", a+i);
    for(int i = 1; i <= n; i++) sum[i] = 1LL*sum[i-1]+a[i];
    cin >> q;
    for(int z = 1, L, R; z <= q; z++){
        scanf("%d%d", &L, &R);
        ull ans = 0;
        for(int i = 1; i <= n; i++){
            ll ma = -1e18;
            for(int l = 1; l <= i; l++){
                for(int r = i; r <= n; r++){
                    if(!(r-l+1 >= L && r-l+1 <= R)) continue;
                    ma = max(ma, sum[r]-sum[l-1]);
                }
            }
            ans ^= (ull)(ma*i);
        }
        cout << ans << '\n';
        //puts("end");
    }
}