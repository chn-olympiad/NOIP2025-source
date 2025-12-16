/*
 * Author: Inaba Meguru
 * Date: 2025/11/29
 */
#include<bits/stdc++.h>
using namespace std;

class IOS { public: IOS() { cin.tie(nullptr)->sync_with_stdio(0); }} IOS;
namespace Cute {
  #define int long long
  int n, m, d, ans;
  vector<int> x, y, z;

  int calc(int k) {
    int sum=m-k*d, res=k<<1;
    for(int i=0; i<n; i++) {
      if(sum>=x[i]) sum-=x[i], res++;
      else break;
    }
    return res;
  }

  void Solve(int _Tn) {
    cin>> n>> m, ans=0;
    x.clear(), x.resize(n, 0);
    y.clear(), y.resize(n, 0);
    z.clear(), z.resize(n, 0);
    for(int i=0; i<n; i++) cin>> x[i]>> y[i], z[i]=x[i]+y[i];
    d=(*min_element(z.begin(), z.end()));
    sort(x.begin(), x.end());
    int l=0, r=m/d;
    for(int lmid, rmid; r-l>7; ) {
      lmid=l+(r-l)/3, rmid=r-(r-l)/3;
      if(calc(lmid)<calc(rmid)) l=lmid;
      else r=rmid;
    }
    for(int i=l; i<=r; i++) ans=max(ans, calc(i));
    cout<< ans<< '\n';
  }

  int Meguru(int T=1) { for(int _Tn=1; _Tn<=T; _Tn++) Solve(_Tn); return 0; }
}

signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  return Cute::Meguru();
}