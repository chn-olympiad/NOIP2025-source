#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1000010;
int n,m;
int ans=0;
int money=0;
struct node
{
  int x,y;
}f[N];
bool cmp1(node x1,node x2)
{
  return (x1.x+x1.y)<(x2.x+x2.y);
}
bool cmp2(node x1,node x2)
{
  return x1.x<x2.x;
}
signed main()
{
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  scanf("%lld%lld",&n,&m);
  for(int i=1; i<=n; i++)
    scanf("%lld%lld",&f[i].x,&f[i].y);
  sort(f+1,f+n+1,cmp1);
  node best=f[1];
  sort(f+1,f+n+1,cmp2);
  int how=m/(best.x+best.y);
  money+=how*(best.x+best.y);
  int cnt=how*2;
  if(money+best.x<=m)
  {
    money+=best.x;
    cnt++;
  }
  ans=cnt;
  stack<int>q;
  while(cnt)
  {
    if(cnt%2==0) q.push(best.y);
    else q.push(best.x);
    cnt--;
  }
  int flag;
  for(int i=1; i<=n; i++)
    if(f[i].x==best.x&&f[i].y==best.y) {flag=i;break;}
  int now=1;
  while(!q.empty())
  {
    int x=q.top();
    q.pop();
    int res=ans;
    money-=x;
    res--;
    while(money+f[now].x<=m)
    {
      if(now>n) break;
      if(now==flag)
      {
        now++;
        continue;
      }
      money+=f[now].x;
      res++;
      now++;
    }
    ans=max(ans,res);
  }
  printf("%lld",ans);
  return 0;
}
