#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+7;
int c,T,n,m;
ll dp[N];
struct Node{
  ll a,w,num;
  bool operator < (const Node &A){
    if(A.w*a!=w*A.a) return A.w*a>w*A.a;
    if(a!=A.a) return a>A.a;
    return num<A.num;
  }
}p[N],q[N];
int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  scanf("%d%d",&c,&T);
  while(T--){
    int tot=0;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
      int x;
      scanf("%d",&x);
      p[i].a=x,p[i].num=i;
    }
    if(n<=25){
      for(int i=0;i<(1<<n);i++){
        int x=i;
        for(int j=1;j<=n;j++) p[j].w=(x%2)+1,x/=2;
        for(int j=1;j<=n;j++) q[j].a=p[j].a,q[j].w=p[j].w,q[j].num=p[j].num;
        sort(q+1,q+n+1);
        x=m;
        ll cnt=0;
        for(int j=1;j<=n;j++){
          if(x<q[j].w) break;
          else x-=q[j].w,cnt+=q[j].a;
        }
        memset(dp,0,sizeof(dp));
        for(int j=1;j<=n;j++)
          for(int k=m;k>=0;k--)
            if(k>=q[j].w)
              dp[k]=max(dp[k],dp[k-q[j].w]+q[j].a);
        if(cnt==dp[m]) tot++;
      }
      printf("%d\n",tot);
    }
    else{
      printf("0\n");
    }
  }
  return 0;
}
