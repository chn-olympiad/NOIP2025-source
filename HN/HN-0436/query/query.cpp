/*
 * Author: Inaba Meguru
 * Date: 2025/11/29
 */
#include<bits/stdc++.h>
using namespace std;

class IOS { public: IOS() { cin.tie(nullptr)->sync_with_stdio(0); }} IOS;
namespace Cute {
  int n, q, hd, tl;
  vector<int> a, dq;
  vector<vector<int>> s, t;

  inline int calc(int p, int l) { assert(p-l>=0); return a[p]-a[p-l]; }

  void Work(int _Qn) {
    int l, r; cin>> l>> r;
    unsigned long long ans=0;
    for(int i=1; i<=n; i++)
      ans^=((unsigned long long)(*max_element(s[i].begin()+l, s[i].begin()+r+1))*i);
    cout<< ans<< '\n';
  }

  void Solve(int _Tn) {
    cin>> n;
    a.clear(), a.resize(n+2, 0);
    dq.clear(), dq.resize(n+2, 0);
    s.clear(), s.resize(n+2, vector<int>(n+2, 0));
    for(int i=1; i<=n; i++) cin>> a[i], a[i]+=a[i-1];
    for(int l=1; l<=n; l++) {
      hd=1, tl=0;
      for(int p=1; p<=n; p++) {
        if(p+l-1<=n) {
          for(; hd<=tl&&calc(dq[tl]+l-1, l)<calc(p+l-1, l); tl--);
          dq[++tl]=p;
        }
        for(; hd<=tl&&dq[hd]+l-1<p; hd++);
        s[p][l]=calc(dq[hd]+l-1, l);
      }
    }
    cin>> q;
    for(int _Qn=1; _Qn<=q; _Qn++) Work(_Qn);
  }

  int Meguru(int T=1) { for(int _Tn=1; _Tn<=T; _Tn++) Solve(_Tn); return 0; }
}

signed main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  return Cute::Meguru();
}