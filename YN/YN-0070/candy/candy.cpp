#include <bits/stdc++.h>
using namespace std;
long long m;
long long price[100010][2];
struct cprice{
  int p,t;
}cp[100010];
long long mpp=0;
int n,i;
long long ans;
bool cmp(cprice a,cprice b){
  return price[a.p][a.t] < price[b.p][b.t];
}
void input(){
  cin >> n;
  cin >> m;
  for(i=0;i<n;i++){
    cin >> price[i][0] >> price[i][1];
    mpp = min(mpp,price[i][0]+price[i][1]);
    cp[i].p=i;
  }
}
void solve(){
  ans=(m/mpp)*2;  //为什么整除会return 136?
  m%=mpp;  //666求余也会return 136?
  while(true){
    sort(cp,cp+n,cmp);
    if(price[cp[0].p][cp[0].t]<m){
        m-=price[cp[0].p][cp[0].t];
        ans++;
    }
    else break;
  }
  cout << ans;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    input();
    solve();
    return 0;
}
/*pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
*/
