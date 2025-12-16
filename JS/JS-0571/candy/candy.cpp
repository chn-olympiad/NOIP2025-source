#include<bits/stdc++.h>
#define rep(i, a, b) for (int i=(a),i##_END_=(b);i<=i##_END_;++i)
#define drep(i, a, b) for (int i=(a),i##_END_=(b);i>=i##_END_;--i)
using namespace std;
using ll = long long;

void ofile(string s){
  freopen((s+".in").c_str(),"r",stdin);
  freopen((s+".out").c_str(),"w",stdout);
}
void fcin(){
  ios_base::sync_with_stdio(0);
  cin.tie(0);
}

int n;
ll w;

int main(){
  ofile("candy");
  scanf("%d%lld",&n,&w);
  ll mn=1e18,ans=0;
  vector<ll>vec={0};
  rep(i,1,n){
    ll x,y;
    scanf("%lld%lld",&x,&y);
    mn=min(mn,x+y);
    vec.push_back(x);
  }
  sort(vec.begin(),vec.end());
  rep(i,1,vec.size()-1)vec[i]+=vec[i-1];
  rep(i,0,n)ans=max(ans,i+(w-vec[i])/mn*2);
  printf("%lld\n",ans);

  return 0;
}