#include<bits/stdc++.h>
#define pb push_back
#define pii pair<int, int>
#define fi first
#define se second
#define ll long long
using namespace std;

const int maxn = 5e4 + 5;
const int maxm = 3005;
int n, Q, a[maxn], b[maxm][maxm], l, r, ans[maxn];
ll sum[maxn];
pii q[maxn];

signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    cin >> Q;
    for(int i = 1; i <= n; i++){
        l = 1; r =0;
        for(int j = 1; j <= n; j++){
            if(j + i - 1 <= n){
                int x = sum[j + i - 1] - sum[j - 1];
                while(l <= r && q[r].se <= x){
                    r--;
                }
                q[++r] = {j, x};
            }
            while(l <= r && q[l].fi + i - 1 < j){
                l++;
            }
            b[j][i] = q[l].se;
        }
    }
    while(Q--){
        int l, r;
        cin >> l >> r;
        for(int i = 1; i <= n; i++){
            ans[i] = -1e9;
        }
        for(int i = l; i <= r; i++){
            for(int j = 1; j <= n; j++){
                ans[j] = max(ans[j], b[j][i]);
            }
        }
        unsigned long long Ans = 0;
        for(int i = 1; i <= n; i++){
            Ans ^= (unsigned long long)i * ans[i];
        }
        cout << Ans << '\n';
    }

    return 0;
}