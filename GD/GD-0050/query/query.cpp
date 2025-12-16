#include<bits/stdc++.h>
using namespace std;
int n,m;
long long a[3005],f[3005][3005];
int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  memset(f,-0x3f,sizeof(f)),cin>>n;
  for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
  cin>>m;
  for(int i=1,l,r;i<=m;i++){
    cin>>l>>r;
    unsigned long long ans=0;
    if(r<=32){
      for(int j=1;j<=n;j++){
        long long maxn=-0x3f3f3f3f3f3f3f3f;
        for(int x=j;x<=min(j+r-1,n);x++)for(int y=max(x-r+1,1);y<=min(x-l+1,j);y++)maxn=max(maxn,a[x]-a[y-1]);
        ans^=j*maxn;
      } 
    }
    else{
      for(int x=1;x<=n;x++)for(int y=x;y<=n;y++)f[x][y]=y-x+1>=l&&y-x+1<=r?a[y]-a[x-1]:-0x3f3f3f3f3f3f3f3f;
      for(int len=r;len>=1;len--)for(int x=1,y=len;y<=n;x++,y++)f[x][y]=max(f[x][y],max(f[x][y+1],f[x-1][y]));
      for(int j=1;j<=n;j++)ans^=j*f[j][j];
    }
    cout<<ans<<'\n';
  }
  return 0;
}
