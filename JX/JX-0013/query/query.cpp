#include<bits/stdc++.h>
#define int long long
using namespace std;
/*
Hi!

uid:305928 NOIp2025 rp++ DA[star]ZE

Hanasaku.

Nozominozomaretekokoni.

Metetakimonohakoreniari.

Yumetoutsutsutomajiedeha.

Maboroshinokunini,asobugaii.
 */

//Only O(n^2 + nq sqrt(n)),lose
int n,m;
const int B=100;
int a[50005],l[1030],r[1030];
int q[50005],h,t;
int b[105][50005],ans[1030][50005];
vector<int> Q[50005];
void solve(){
  memset(b,128,sizeof(b));
  memset(ans,128,sizeof(ans));
  cin>>n;
  a[0]=0;
  for (int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
  cin>>m;
  int L=n,R=1;
  int flag=0;
  for (int i=1;i<=m;i++){
    cin>>l[i]>>r[i];
    if (r[i]-l[i]>=32)flag=1;
    L=min(L,l[i]);
    R=max(R,r[i]);
    if ((l[i]+B-1)/B==(r[i]+B-1)/B){
      for (int j=l[i];j<=r[i];j++){
	Q[j].push_back(i);
      }
      continue;
    }
    for (int j=l[i];j<=(l[i]+B-1)/B*B;j++){
      Q[j].push_back(i);
    }
    for (int j=(r[i]+B-1)/B*B-B+1;j<=r[i];j++){
      Q[j].push_back(i);
    }
  }
  for (int i=L;i<=R;i++){
    if (!flag&&Q[i].empty())continue;
    h=1,t=0;
    for (int j=1;j<=n;j++){
      while (h<=t&&q[h]+i<=j)++h;
      if (j+i-1<=n){
	while (h<=t&&a[q[t]+i-1]-a[q[t]-1]<=a[j+i-1]-a[j-1])--t;
	q[++t]=j;
      }
      for (int k:Q[i]){
	ans[k][j]=max(ans[k][j],a[q[h]+i-1]-a[q[h]-1]);
      }
      int block=(i+B-1)/B;
      if (flag)b[block][j]=max(b[block][j],a[q[h]+i-1]-a[q[h]-1]);
    }
  }
  if (flag){
    for (int i=1;i<=m;i++){
      for (int j=(l[i]+B-1)/B+1;j<(r[i]+B-1)/B;j++){
        for (int k=1;k<=n;k++)ans[i][k]=max(ans[i][k],b[j][k]);
      }
    }
  }
  for (int i=1;i<=m;i++){
    unsigned long long res=0;
    for (unsigned long long j=1;j<=n;j++){
      unsigned long long k=ans[i][j];
      res^=j*k;
    }
    cout<<res<<"\n";
   }
}
signed main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);

  solve();
  return 0;
}
