#include<bits/stdc++.h>
using namespace std;

#define int long long 
const int N=5010,mod=998244353;
int c,T,n,m,a[N],f[25],v[15];
pair<int,int> b[N];
int qpow(int a,int b){
  int ret=1;
  while(b){
    if(b&1) ret=ret*a%mod;
    a=a*a%mod;
    b>>=1;
  }
  return ret%mod;
}
void solve(){
  cin>>n>>m;
  for(int i=1;i<=n;i++) cin>>a[i];
  int cnt=0;
  for(int st=0;st<(1<<n);st++){
    int mx=0,mm=m;
    int k=st;
    // for(int i=1;i<=n;i++) cout<<((st>>(i-1)&1)+1)<<' ';
    // cout<<endl;
    // for(int k=0;k<(1<<n);k++){
    //   int ret=0;
    //   mm=m;
    //   for(int i=1;i<=n;i++){
    //     if(k>>(i-1)&1) ret+=a[i],mm-=(st>>(i-1)&1)+1;
    //   }
    //   if(mm>=0) mx=max(mx,ret);
    // }
    // cout<<mx<<' ';
    memset(f,0,sizeof(f));
    for(int i=1;i<=n;i++){
      if(st>>(i-1)&1) b[i]={a[i],a[i]},v[i]=2;
      else b[i]={a[i]*2,a[i]},v[i]=1;
    }
    int res=0;
    for(int i=1;i<=n;i++){
      for(int j=m;j>=v[i];j--){
        f[j]=max(f[j],f[j-v[i]]+a[i]);
        res=max(f[j],res);
      }
    }
    // cout<<mx<<' '<<res<<' '<<(mx==res)<<endl;
    sort(b+1,b+n+1,[](pair<int,int> x,pair<int,int> y){
      if(x.first==y.first) return x.second>y.second;
      return x.first>y.first;
    });

    // cout<<res<<' '<<(res==mx)<<endl;
    int ret=0;
    for(int i=1;i<=n;i++){
      int t=0;
      if(b[i].first/b[i].second==1) t=2;
      else t=1;
      if(mm>=t) mm-=t,ret+=b[i].second;
    }
    if(ret==res) cnt++;
  } 
  cout<<cnt<<endl;
}
void solve1(){
  // cin>>n>>m;
  // for(int i=1;i<=n;i++) cin>>a[i];
  if(n==1){
    cout<<1<<endl;
    return;
  }
  sort(a+1,a+n+1,[](int x,int y){return x>y;});
  int ans=qpow(2,n-1),x=a[1];
  for(int i=2;i<=n;i++){
    for(int j=i+1;j<=n;j++){
      cout<<i<<' '<<j<<' '<<a[i]+a[j]<<endl;
      if(a[i]+a[j]>=x) ans=(ans+qpow(2,n-j))%mod;
    }
  }
  ans=(ans+n)%mod;
  cout<<ans<<endl;
}
void solve2(){
  cin>>n>>m;
  for(int i=1;i<=n;i++) cin>>a[i];
  cout<<qpow(2,n)<<endl;
}
signed main(){
  cin.tie(0)->ios::sync_with_stdio(0);
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  cin>>c>>T;
  while(T--){
    if(c==18) solve2();
    else solve();
    // solve1();
  }
  return 0;
}
/*
呜呜呜又炸掉了 一点思路都没有，连特殊性质都不会。。。 
完蛋了。。。 
*/ 
