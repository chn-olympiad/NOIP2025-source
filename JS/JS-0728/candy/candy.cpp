#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+7;
const int M=1e5+7;
int n,dp[M],a[N][2];
ll m;
int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  scanf("%d%lld",&n,&m);
  bool flag=true;
  for(int i=1;i<=n;i++){
    scanf("%d%d",&a[i][0],&a[i][1]);
    if(a[i][0]!=a[i][1]) flag=false;
  }
  if(flag){
    int mn=1e9;
    for(int i=1;i<=n;i++) mn=min(mn,a[i][0]);
    printf("%d\n",m/mn);
    return 0;
  }
  for(int i=1;i<=n;i++)
    for(int j=m;j>=0;j--){
      int cnt=0,k=j;
      while(k>=a[i][cnt%2]) k-=a[i][cnt%2],cnt++,dp[j]=max(dp[j],dp[k]+cnt);
    }
  printf("%d\n",dp[m]);
  return 0;
}
