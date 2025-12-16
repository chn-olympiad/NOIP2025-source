#include<bits/stdc++.h>

using namespace std;
using E=long long;
const E mod=998244353;

E inv(E x){
  return x==1?x:(mod-mod/x)*inv(mod%x)%mod;
}

int n,m;
vector<E> fac,ifac,pw;

E C(int x,int y){
  if(y==0) return 1;
  if(x<y) return 0;
  if(y<0) return 0;
  return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}

void solve(){
  cin>>n>>m;
  fac=ifac=pw=vector<E>(n+1);
  fac[0]=pw[0]=1;
  for(int i=1; i<=n; i++) fac[i]=fac[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
  ifac[n]=inv(fac[n]);
  for(int i=n-1; i>=0; i--) ifac[i]=ifac[i+1]*(i+1)%mod;

  vector<int> a(n+1);
  for(int i=1; i<=n; i++){
    cin>>a[i];
  }

  sort(a.begin()+1,a.end());

  E ans=0;
  for(int x=n; x>0; x--){
    E cnt=1;
    for(int y=1; y<x; y++){
      if(!(a[y]*2>a[x])){
        continue;
      }
      if(a[y]==a[x]) break;
      while(cnt<y&&a[cnt]+a[y]<a[x]) cnt++;
      while(cnt>1&&a[cnt-1]+a[y]>=a[x]) cnt--;
      int t=(m-1)-1-(n-x);
      E coef=C(n-y-1,t)*pw[cnt-1]%mod;
      ans=(ans+coef)%mod;
      //cerr<<"at "<<x<<' '<<y<<' '<<coef<<endl;
    }
  }

  ans=pw[n]-ans;
  cout<<(ans%mod+mod)%mod<<'\n';

}

/*

0 1
5 5
241951671 241951671 251607302 335678433 483903342

0 1
5 2
254318020 284547442 314776864 314776864 569094884

0 1
5 4
1627104 222404964 246265333 244638229 387883731

*/

int main(){

  //system("fc sale.out sale10.ans"); return 0;
  freopen("sale.in","r",stdin); freopen("sale.out","w",stdout);

  cin.tie(0),cout.tie(0)->sync_with_stdio(false);

  int test_id,T;
  cin>>test_id>>T;
  while(T--) solve();

  return 0;
}
