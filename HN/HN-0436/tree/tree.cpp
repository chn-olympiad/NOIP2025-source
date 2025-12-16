/*
 * Author: Inaba Meguru
 * Date: 2025/11/29
 */
#include<bits/stdc++.h>
using namespace std;

class IOS { public: IOS() { cin.tie(nullptr)->sync_with_stdio(0); }} IOS;
namespace Cute {
  int n, m, ans;
  vector<int> p, a;
  bitset<8002> bs[8002];

  int calc() {
    for(int i=1; i<=n; i++)
      for(int j=0; j<=n; j++) bs[i][j]=1;
    int res=0;
    for(int i=n; i; i--) {
      bs[i][a[i]]=0, bs[p[i]]&=bs[i];
      res+=bs[i]._Find_first();
    }
    return res;
  }

  void dfs(int x) {
    if(x>n) return ans=max(ans, calc()), void();
    for(int i=0; i<=a[p[x]]; i++) a[x]=i, dfs(x+1), a[x]=-1;
  }

  void Solve(int _Tn) {
    cin>> n>> m, ans=0;
    p.clear(), p.resize(n+2, 0);
    for(int i=2; i<=n; i++) cin>> p[i];
    a.clear(), a.resize(n+2, -1), a[0]=n-1;
    dfs(1), cout<< ans<< '\n';
  }

  int Meguru(int T=1) { cin>> T; for(int _Tn=1; _Tn<=T; _Tn++) Solve(_Tn); return 0; }
}

signed main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  return Cute::Meguru();
}