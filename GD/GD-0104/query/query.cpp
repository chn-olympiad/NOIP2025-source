#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
using namespace std;

const int N = 5e4 + 10; 

int n, tot;
ll s[N], stmin[N][17], lg2[N], stmax[N][17], val[N], nxt[N];

struct Seg{
  int l, r;
  ll v;
}S[N * 2];

bool cmp(struct Seg s1, struct Seg s2){
  return s1.v > s2.v;
}

int getmax(int l, int r){
  int len = lg2[r - l + 1]; 
  int p1 = stmax[r][len], p2 = stmax[l + (1 << len) - 1][len];
  if(s[p1] == s[p2]) return max(p1, p2);
  if(s[p1] > s[p2]) return p1;
  return p2;
}

int getmin(int l, int r){
  int len = lg2[r - l + 1];
  int p1 = stmin[r][len], p2 = stmin[l + (1 << len) - 1][len];
  if(s[p1] == s[p2]) return min(p1, p2);
  if(s[p1] > s[p2]) return p2;
  return p1;
}

int getnxt(int x){
  return (nxt[x] = (nxt[x] == x) ? x : getnxt(nxt[x]));
}

void solve(){
  int L, R; cin >> L >> R; tot = 0;
  for(int i = 0; i + L <= n; i++){
    int p = getmax(i + L, min(n, i + R));
    S[++tot] = (Seg){i + 1, p, s[p] - s[i]};
  }
  for(int i = n; i - L >= 0; i--){
    int p = getmin(max(0, i - R), i - L);
    S[++tot] = (Seg){p + 1, i, s[i] - s[p]};
  } sort(S + 1, S + tot + 1, cmp);
  for(int i = 1; i <= n + 1; i++) nxt[i] = i;
  int cnt = n;
  for(int i = 1; i <= tot; i++){
    int q = getnxt(S[i].l);
    while(q <= S[i].r){
      cnt--; val[q] = S[i].v;
      nxt[q] = q + 1;
      q = getnxt(q);
    } if(cnt == 0) break;
  } unsigned long long ans = 0;
  for(int i = 1; i <= n; i++) ans ^= (1ull * val[i] * i);
  cout << ans << "\n";
}

signed main(){
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  int Q; cin >> n;
  for(int i = 2; i <= n + 1; i++) lg2[i] = lg2[i >> 1] + 1;
  for(int i = 1; i <= n; i++) cin >> s[i], s[i] += s[i - 1];
  for(int i = 0; i <= n; i++){
    stmax[i][0] = stmin[i][0] = i;
    for(int j = 1; (1 << j) <= i + 1; j++){
      int p1 = stmax[i][j - 1], p2 = stmax[i - (1 << j - 1)][j - 1];
      if(s[p1] == s[p2]) stmax[i][j] = max(p1, p2);
      if(s[p1] < s[p2]) stmax[i][j] = p2;
      if(s[p1] > s[p2]) stmax[i][j] = p1;
      p1 = stmin[i][j - 1], p2 = stmin[i - (1 << j - 1)][j - 1];
      if(s[p1] == s[p2]) stmin[i][j] = min(p1, p2);
      if(s[p1] < s[p2]) stmin[i][j] = p1;
      if(s[p1] > s[p2]) stmin[i][j] = p2;
    }
  }
  cin >> Q; while(Q--) solve();

  return 0;
}
