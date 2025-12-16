#include<bits/stdc++.h>
using namespace std;

#define int long long 
const int N=1e5+5;
struct node{
  int x,y;
  double w;
  friend bool operator <(node x,node y){
    return x.w>y.w;
  }
}a[N<<1];
int n,m,x[N],y[N],z[N];
signed main(){
  cin.tie(0)->ios::sync_with_stdio(0);
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  cin>>n>>m;
  priority_queue<node> q;
  int cnt=0;
  int mi=1e10,mix=2e9,miy=2e9;
  for(int i=1;i<=n;i++){
    cin>>x[i]>>y[i];
    if(x[i]+y[i]<mi){
      mi=x[i]+y[i];
      mix=i;
    }
    // int x,y;cin>>x>>y;
    // a[++cnt].x=x,a[cnt].w=(double)x;
    // q.emplace(a[cnt]);
    // a[++cnt].x=x,a[cnt].y=y,a[cnt].w=(double)(x+y)/(double)2;
    // q.emplace(a[cnt]);
  }
  int ans=0;
  /*
  while(!q.empty()){
    node f=q.top();q.pop();
    int x=f.x,y=f.y;
    double w=f.w;
    printf("%ll    cout<<i<<" "<<z[i]<<' '<<mi<<endl;d %lld %.2lf %lld\n",x,y,w,m);
    if(!y){
      if(m>=x) ans++,m-=x;
      else break;
    }
    else{
      int t=x+y;
      ans+=m/t*2;
      m%=t;
    }
  }*/
  sort(x+1,x+n+1);
  for(int i=1;i<=n;i++) z[i]=z[i-1]+x[i];
  ans=m/mi*2;
  for(int i=1;i<=n;i++){
    int mm=m-z[i];
    int ret=i;
    if(mix<=i) mm-=y[mix],ret++;
    if(mm<0) break;
    ret+=mm/mi*2;
    // cout<<i<<' '<<mm<<' '<<z[i]<<' '<<mix<<' '<<mi<<' '<<ret<<endl;
    ans=max(ans,ret);
  }
  cout<<ans<<endl;
  return 0;
}

/*
8:48 yangli6guobuqu chonggoule 
9:05 yangli5guobuqu
9:16 quanguole
*/
