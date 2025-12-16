#include <bits/stdc++.h>
using namespace std;
#define INF 1e18
typedef long long ll;
typedef unsigned long long ull;
const int MAXN = 5e4 + 3;
int n,a[MAXN],q;
ull ans;
ll dp[MAXN][3003];
bool vis[MAXN][3003];
ll s[MAXN],ret[MAXN];


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for (int i=1;i <= n;i++){
        cin >> a[i];
        s[i] = s[i-1] + a[i];
    }
    for (int k=1;k <= n;k++){
        for (int i=1;i+k-1 <= n;i++){
            for (int j=i;j <= i+k-1;j++){
                if (!vis[j][k])  {dp[j][k] = s[i+k-1]-s[i-1];vis[j][k]=1;}
                else dp[j][k] = max(dp[j][k],s[i+k-1]-s[i-1]);
            }
        }
    }
    cin >> q;
    while (q--){
        int l,r;
        cin >> l >> r;
        fill (ret+1,ret + n+1,-INF);
        for (int i=1;i <= n;i++){
            for (int j=l;j <= r;j++){
                ret[i] = max(ret[i],dp[i][j]);
            }
        }
        ans = 0;
        for (int i=1;i <= n;i++){
            ans ^= (ull)(i*ret[i]);
        }
        cout << ans << "\n";
    }

    return 0;
}