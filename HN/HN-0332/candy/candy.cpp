#include<bits/stdc++.h>

using namespace std;

const int N = 1e5 + 5;
const int INF = 2e9 + 1;

struct Node{
  int x, y, id;
  bool operator < (const Node &b) const{
    return x < b.x;
  }
}s[N];

long long m, ans;
int n;

int main(){
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m;
  long long now = INF, h = 0;
  for(int i = 1; i <= n; i++){
    cin >> s[i].x >> s[i].y;
    if(s[i].x + s[i].y < now){
      now = s[i].x + s[i].y;
      h = i;
    }
    s[i].id = i;
  }
  sort(s + 1, s + n + 1);
  long long ans = (m / now) * 2, sum = 0;
  for(int i = 1; i <= n; i++){
    sum += s[i].x;
    if(sum > m) break;
    long long nw = (m - sum) / now * 2 + i;
    ans = max(ans, nw);
  }
  cout << ans;
  return 0;
}
