/*
 * Author: Inaba Meguru
 * Date: 2025/11/29
 */
#include<bits/stdc++.h>
using namespace std;

class IOS { public: IOS() { cin.tie(nullptr)->sync_with_stdio(0); }} IOS;
namespace Cute {
  #define int long long
  const int mod=998'244'353;
  int _, n, m, ans;
  vector<int> a, f, g, h, id;

  void Solve(int _Tn) {
    cin>> n>> m, ans=0;
    a.clear(), a.resize(n, 0);
    for(int i=0; i<n; i++) cin>> a[i];
    for(int S=0; S<1<<n; S++) {
      g.clear(), g.resize(n, 0);
      h.clear(), h.resize(n, 0);
      for(int i=0; i<n; i++) {
        int d=(S>>i&1);
        g[i]=-~d, h[i]=2-d;
      }
      f.clear(), f.resize(m+1, 0);
      for(int i=0; i<n; i++)
        for(int j=m; j>=g[i]; j--)
          f[j]=max(f[j], f[j-g[i]]+a[i]);
      id.clear(), id.resize(n, 0);
      iota(id.begin(), id.end(), 0);
      sort(id.begin(), id.end(), [&](const int &x, const int &y) {
        return h[x]*a[x]!=h[y]*a[y]? h[x]*a[x]>h[y]*a[y]: (a[x]!=a[y]? a[x]>a[y]: x<y);
      });
      int rem=m, tmp=0;
      for(int i=0; i<n; i++)
        if(rem>=g[id[i]]) rem-=g[id[i]], tmp+=a[id[i]];
      ans=(ans+(f[m]==tmp))%mod;
    }
    cout<< ans<< '\n';
  }

  int Meguru(int T=1) { cin>> _>> T; for(int _Tn=1; _Tn<=T; _Tn++) Solve(_Tn); return 0; }
}

signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  return Cute::Meguru();
}