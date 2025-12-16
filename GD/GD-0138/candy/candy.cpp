#include<bits/stdc++.h>
#define fr(a,b,c) for(int a = (b);(a) <= (c);(a) ++)
#define ep emplace
#define eb emplace_back
#define ll long long
#define ull unsigned ll
#define pll pair<ll,int>
using namespace std;
const int N = 200000;
int n,x[N],y[N],mn;
ll m,ans,cnt,sum,tmpx[N];
priority_queue<pll,vector<pll>,greater<pll>> qp;
int main(){
  cin.tie(0)->sync_with_stdio(0);
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  cin >> n >> m;
  mn = 2e9;
  fr(i,1,n){
    // printf("%d\n",i);
    cin >> x[i] >> y[i];
    tmpx[i] = x[i];
    qp.ep(x[i] + y[i],1);
  }
  // printf("input end\n");
  sort(tmpx + 1,tmpx + n + 1);
  sum = m;
  if(tmpx[1] <= sum) sum -= tmpx[1],cnt ++;
  for(int i = 2;i + 1 <= n;i += 2) qp.ep(tmpx[i] + tmpx[i + 1],0);
  while(qp.size()){
    auto [a,b] = qp.top();
    qp.pop();
    // printf("3 %lld %lld\n",a,b);
    if(a > sum) break;
    if(b){
      ll tmp = sum / a;
      sum -= tmp * a,cnt += 2 * tmp;
    }
    else sum -= a,cnt += 2;
  }
  // printf("mid rest %lld\n",cnt);
  ans = cnt,sum = m,cnt = 0;
  while(qp.size()) qp.pop();
  fr(i,1,n){
    qp.ep(x[i] + y[i],1);
    // printf("4 %d\n",x[i] + y[i]);
  }
  sort(x + 1,x + n + 1);
  for(int i = 1;i + 1 <= n;i += 2) qp.ep(x[i] + x[i + 1],0);
  // fr(i,1,n / 2){
  //   qp.ep(x[2 * i - 1] + x[2 * i],0);
  //   printf("5 %d\n",x[2 * i - 1] + x[2 * i]);
  // }
  while(qp.size()){
    auto [a,b] = qp.top();
    qp.pop();
    // printf("6 %lld %lld\n",a,b);
    if(a > sum) break;
    if(b){
      ll tmp = sum / a;
      sum -= tmp * a,cnt += 2 * tmp;
    }
    else sum -= a,cnt += 2;
  }
  // printf("%lld\n",ans);
  ans = max(ans,cnt);
  // printf("answer: \n");
  printf("%lld\n",ans);
  return 0;
}