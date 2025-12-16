#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
    int x,y;
}a[100010];
bool cmp(node a,node b){
    return a.x<b.x;
}
int n,m,ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y);
    sort(a+1,a+n+1,cmp);
    int mn=a[1].x+a[1].y;
    for(int i=1;i<=n;i++) mn=min(mn,a[i].x+a[i].y);
    int s=0;
    ans=(m/mn)*2;
  //  printf("%lld\n",ans);
    for(int i=1;i<=n;i++){
        s+=a[i].x;
        if(s>m) continue;
        ans=max(ans,((m-s)/mn)*2+i);
    }
    printf("%lld",ans);
}