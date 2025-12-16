#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100001
int n,mi,a[N];
ll m,ans;
int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  scanf("%d%lld",&n,&m);
  mi=INT_MAX;
  for(int i=1;i<=n;++i){
    int x,y;scanf("%d%d",&x,&y);
    mi=min(mi,x+y);a[i]=x;
  }
  sort(a+1,a+n+1);
  ans=(m/mi)*2;
  for(int i=1;i<=n;++i){
    m-=a[i];
    if(m>=0)ans=max(ans,(m/mi)*2+i);
  }
  printf("%lld\n",ans);
  return 0;
}
//🍬
