/*
先思考 Q=1

如果 L=R，扫一遍，维护一个 set。

如果 R 很小，枚举长度都做一遍

看上去能有 20pts

当然是考虑暴力数据结构分块了，对长度大于 B 的，每个块求一遍，就是
*/
#include <bits/stdc++.h>

using namespace std;
using LL = long long;
using ULL = unsigned long long;
using PIL = pair<int, LL>;

const int MAXN = 5e4 + 3;

int n, Q, ql[MAXN], qr[MAXN];
LL a[MAXN], sum[MAXN], ans[MAXN];
LL _ans[3003][3003];
deque<LL> __ans[3003];

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin >> n;
  for(int i = 1; i <= n; i++){
    cin >> a[i], sum[i] = sum[i - 1] + a[i];
  }
  cin >> Q;
  int mxmx = 0;
  for(int i = 1; i <= Q; i++) cin >> ql[i] >> qr[i], mxmx = max(mxmx, qr[i]);
  // cerr << "&\n";
  if(1 == 2 && (n <= 3000 || mxmx <= 32)){
    deque<PIL> dq;
    for(int len = 1; len <= mxmx; len++){
      dq.clear();
      for(int i = 1; i <= n; i++){
        while(!dq.empty() && dq.front().first <= i - len) dq.pop_front();
        if(i <= n - len + 1){
          LL w = sum[i + len - 1] - sum[i - 1];
          while(!dq.empty() && dq.back().second < w) dq.pop_back();
          dq.push_back({i, w});
        }
        _ans[len][i] = dq.front().second;
      }
    }
    while(Q--){
      int L, R;
      cin >> L >> R;
      for(int i = 1; i <= n; i++) ans[i] = -1e18;
      for(int len = L; len <= R; len++){
        for(int i = 1; i <= n; i++) ans[i] = max(ans[i], _ans[len][i]);
      }
      ULL ANS = 0;
      for(int i = 1; i <= n; i++){
        ANS ^= ULL(i) * ULL(ans[i]);
      }
      cout << ANS << "\n";
    }
    return 0;
  }
  deque<PIL> dq;
  for(int q = 1; q <= Q; q++){
    int L = ql[q], R = qr[q];
    for(int i = 1; i <= n; i++) ans[i] = -1e18;
    for(int len = L; len <= R; len++){
      dq.clear();
      for(int i = 1; i <= n; i++){
        while(!dq.empty() && dq.front().first <= i - len) dq.pop_front();
        if(i <= n - len + 1){
          LL w = sum[i + len - 1] - sum[i - 1];
          while(!dq.empty() && dq.back().second < w) dq.pop_back();
          dq.push_back({i, w});
        }
        ans[i] = max(ans[i], dq.front().second);
      }
    }
    ULL ANS = 0;
    for(int i = 1; i <= n; i++){
      ANS ^= ULL(i) * ULL(ans[i]);
    }
    cout << ANS << "\n";
  }
  return 0;
}