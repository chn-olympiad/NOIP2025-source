#include<bits/stdc++.h>

using namespace std;

const int K = 14;
const int N = 5e4 + 5;
const long long INF = 5e15;

int belog[N];

struct Segment_Tree{
  int len;
  vector<long long> st[K];
  vector<long long> a;
  void ready(int mx){
    len = mx;
    a.resize(mx + 5);
    for(int i = 0; i < K; i++){
      st[i].resize(mx + 5);
    }
  }
  void change(int x, long long num){
    a[x] = num;
    st[0][x] = num;
  }
  void get(){
    for(int i = 1; i < K; i++){
      if((1 << i) > len) break;
      for(int j = 1; j + (1 << i) - 1 <= len; j++){
        st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
      }
    }
  }
  long long query(int l, int r){
    int k = belog[r - l + 1];
    return max(st[k][l], st[k][r - (1 << k) + 1]);
  }
}T[N];

long long s[N];
__int128 v = 1, vv = 1;
int n, q, mx, head, tail, a[N], ls[N], rs[N], que[N];

bool Check(){
  for(int i = 1; i <= q; i++){
    if(ls[i] != rs[i]) return 0;
  }
  return 1;
}

__int128 calc(int i, long long x){
  return (vv * i * x % v + v) % v;
}

__int128 solve(int k){
  head = 1, tail = 0;
  __int128 ans = 0;
  for(int i = 1; i <= n; i++){
    if(i + k - 1 <= n){
      for(; head <= tail && s[i + k - 1] - s[i - 1] > s[que[tail] + k - 1] - s[que[tail] - 1]; tail--);
      que[++tail] = i;
    }
    for(; head <= tail && que[head] < i - k + 1; head++);
    ans = (ans ^ calc(i, s[que[head] + k - 1] - s[que[head] - 1]));
  }
  return ans;
}

void print(__int128 x){
  if(x > 9) print(x / 10);
  putchar(x % 10 + 48);
}

void Solve(int k){
  head = 1, tail = 0;
  for(int i = 1; i <= n; i++){
    if(i + k - 1 <= n){
      for(; head <= tail && s[i + k - 1] - s[i - 1] > s[que[tail] + k - 1] - s[que[tail] - 1]; tail--);
      que[++tail] = i;
    }
    for(; head <= tail && que[head] < i - k + 1; head++);
    T[i].change(k, s[que[head] + k - 1] - s[que[head] - 1]);
  }
}

int main(){
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin >> n;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  belog[0] = -1;
  for(int i = 1; i <= n; i++){
    belog[i] = belog[i / 2] + 1;
  }
  cin >> q;
  for(int i = 1; i <= q; i++){
    cin >> ls[i] >> rs[i];
    mx = max(mx, rs[i]);
  }
  for(int i = 1; i <= 64; i++){
    v = v * 2;
  }
  if(Check()){
    for(int i = 1; i <= q; i++){
      print(solve(ls[i]));
      cout << '\n';
    }
    return 0;
  }
  for(int i = 1; i <= n; i++){
    T[i].ready(mx);
  }
  for(int i = 1; i <= mx; i++){
    Solve(i);
  }
  for(int i = 1; i <= n; i++){
    T[i].get();
  }
  for(int i = 1; i <= q; i++){
    __int128 ans = 0;
    for(int j = 1; j <= n; j++){
      long long now = T[j].query(ls[i], rs[i]);
      ans ^= calc(j, now);
    }
    print(ans);
    cout << '\n';
  }
  return 0;
}
