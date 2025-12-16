#include<bits/stdc++.h>
using namespace std;
const int N = 125;
int t,n,m,p[N],sz[N],dp[N][N][N],tmp[N][N],ntmp[N],mz[N];
void upd(int &x,int y){
  x = max(x,y);
}
void ndp(int x,int y){
  memset(tmp,-0x3f,sizeof(tmp));
  for (int a = 0;a <= mz[x];a++){
    for (int b = 0;a + b <= sz[x];b++){
      for (int c = 0;c <= sz[y];c++){
        for (int d = 0;c + d <= sz[y];d++){
          upd(tmp[max(a,c)][b + d],dp[x][a][b] + dp[y][c][d]);
        }
      }
    }
  }
  mz[x] = max(mz[x],sz[y]);
  sz[x] += sz[y];
  for (int a = 0;a <= mz[x];a++){
    for (int b = 0;b <= sz[x];b++){
      dp[x][a][b] = tmp[a][b];
    }
  }
}
void gx(int x){
  memset(ntmp,-0x3f,sizeof(ntmp));
  sz[x]++;
  for (int a = 0;a <= sz[x];a++){
    for (int b = 0;a + b <= sz[x];b++){
      upd(ntmp[a + b + 1],dp[x][a][b]);
    }
    for (int b = 0;a + b <= sz[x];b++){
      upd(dp[x][a][b],ntmp[a + b]);
    }
    for (int b = 0;a + b <= sz[x];b++){
      dp[x][a][b] += a;
    }
  }
  // a不能减
}
signed main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0);
  for (cin >> t;t--;){
    cin >> n >> m;
    fill(sz + 1,sz + n + 1,0);
    for (int i = 2;i <= n;i++){
      cin >> p[i];
    }
    memset(dp,-0x3f,sizeof(dp));
    for (int i = 0;i <= n;i++){
      dp[i][0][0] = 0;
    }
    for (int i = n;i >= 2;i--){
      gx(i);
      ndp(p[i],i);
    }
    gx(1);
    int maxn = 0;
    for (int a = 0;a <= n;a++){
      maxn = max(maxn,dp[1][a][0]);
    }
    cout << maxn << "\n";
  }
  return 0;
}