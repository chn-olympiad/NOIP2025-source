#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
  int x,y,id;
}p[1000005];
int n,m,mn=1e17,ans;
int dx,dy;
bool cmp(node a,node b){
  if(a.x!=b.x)return a.x<b.x;
  return a.x+a.y<b.x+a.y;
}
int cal(int x,int flag){
    int num=x/mn;
    num*=2;
    int rest=x%mn;
    //cout<<x<<' '<<rest<<endl;
    if(!flag){
        if(rest>=dx)++num;
    }
    else{
        if(rest>=dy)++num;
    }
    return num;
}
signed main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  scanf("%lld%lld",&n,&m);
  for(int i=1;i<=n;i++){
    scanf("%lld%lld",&p[i].x,&p[i].y);
    mn=min(mn,p[i].x+p[i].y);
    p[i].id=i;
  }
  for(int i=0;i<=n;i++){
    if(p[i].x+p[i].y==mn){
        dx=p[i].x;
        dy=p[i].y;break;
    }
  }
  sort(p+1,p+1+n,cmp);
  int sum=0,cnt=-1,flag=0;
  for(int i=0;i<=n;i++){
    sum+=p[i].x;
    ++cnt;
    if(p[i].x+p[i].y==mn){
            flag=1;
    }
    int cst=cal(m-sum,flag);
    ans=max(ans,cst+cnt);
  }
  printf("%lld\n",ans);
  return 0;
}
