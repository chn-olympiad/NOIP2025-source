#include <bits/stdc++.h>

using namespace std;
#define int long long
const int N = 2e5 + 10;
__int128 mod = ((__int128)1 << 64);
int n,q;
int a[N],ans[N];
__int128 maxn[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
     cin >> n;
     for (int i = 1; i <= n; i++) cin >> a[i];
    cin >> q;
    while(q--){
      int l,r;
      cin >> l >> r;
      for (int i = 1; i <= n; i++) maxn[i] = 0;
      for (int len = l; len <= r; len++){
        for (int j = 1; j + len - 1 <= n; j++){
                int k = j + len - 1;
                __int128 sum = 0;
                for (int s = j; s <= k; s++){
                    sum += a[s];
                }
            for (int s = j; s <= k; s++) maxn[s] = max(maxn[s],sum);
        }
      }
      __int128 anss = 0;
      for (int i = 1; i <= n; i++) anss = (anss^((maxn[i])%mod));
      int l = 0;
      while(anss){
        ans[++l] = anss%(__int128)10;
        anss/=(__int128);
      }
      for (int i = l; i >= 1; i--) cout << ans[i];
      cout << '\n';
    }
    return 0;
}