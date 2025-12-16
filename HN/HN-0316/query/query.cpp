#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N = 5e4 + 5;
int n,q;
ll k[N],a[N],k2[33][N];
#define jc(i) a[i + x - 1] - a[i - 1]
void check(int x,int op = 0){
  if ((x <= 32) && (op == 0)){
    for (int i = 1;i <= n;i++){
      k[i] = max(k2[x][i],k[i]);
    }
    return;
  }
  deque<int> q;
  for (int i = 1;i <= n;i++){
    //起点为i
    if(i + x - 1 <= n){
      while((!q.empty()) && (jc(q.back()) <= jc(i))){
        q.pop_back();
      }
      q.push_back(i);
    }
    if ((!q.empty()) && (q.front() == i - x)){
      q.pop_front();
    }
    k[i] = max(k[i],jc(q.front()));
  }
  
}
signed main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0);
  cin >> n;
  for (int i = 1;i <= n;i++){
    cin >> a[i];
    a[i] += a[i - 1];
  }
  for (int i = 1;i <= min(n,32);i++){
    fill(k + 1,k + n + 1,-1e18);
    check(i,1);
    for (int j = 1;j <= n;j++){
      k2[i][j] = k[j];
    }
  }
  cin >> q;
  for (int i = 1,l,r;i <= q;i++){
    cin >> l >> r;
    fill(k + 1,k + n + 1,-1e18);
    for (int j = l;j <= r;j++){
      check(j);
    }
    unsigned ll sum = 0;
    for (int j = 1;j <= n;j++){
      unsigned ll ans = k[j] * j;
      sum ^= ans;
    }
    cout << sum << "\n";
  }
  return 0;
}