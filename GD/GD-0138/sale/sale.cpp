#include<bits/stdc++.h>
#define fr(a,b,c) for(int a = (b);(a) <= (c);(a) ++)
#define ep emplace
#define eb emplace_back
#define ll long long
#define ull unsigned ll
using namespace std;
const int N = 6000;
const ll MOD = 998244353;
int C,T,n,m,a[N],w[N];
ll p2[N << 2],fct[N << 2],inv[N << 2];
void work5(); 
void workm2(); 
void work16();
void work17();
void workB();
int main(){
  cin.tie(0)->sync_with_stdio(0);
  freopen("sale5.in","r",stdin);
  freopen("sale5.out","w",stdout);
  cin >> C >> T;
  p2[0] = 1;
  fr(i,1,20000) p2[i] = p2[i - 1] * 2 % MOD;
  while(T --){
    cin >> n >> m;
    fr(i,1,n) cin >> a[i];
    sort(a + 1,a + n + 1);
    if(C > 0 && C <= 5) work5();
    else if(C == 16 || C == 18) work16();
    else if(m == 2 * n - 2) work17();
    else if(m == 2) workm2();
    else workB();
    // else if(C == 17) work17();
    // else if(C == 18) work18();
    // else if(C == 19){

    // }
  }
  return 0;
}
void work5(){
  int ans = 0;
  vector<pair<int,int>> tm;
  fr(i,0,(1 << n) - 1){
    // printf("way %d\n",i);
    tm.clear();
    fr(j,1,n){
      if(i & (1 << j - 1)) w[j] = 1;
      else w[j] = 2;
      tm.eb(a[j],w[j]);
    }
    sort(tm.begin(),tm.end(),[](pair<int,int> a,pair<int,int> b){
      return a.first * b.second != b.first * a.second ? a.first * b.second > b.first * a.second : a.first > b.first;
    });
    // for(auto [a,b] : tm) printf("%d %d\n",a,b);
    // printf("\n");
    vector<int> p1,p2;
    int pr = m,nc = 0;
    for(auto [a,b] : tm){
      // printf("%d %d %d\n",a,b,pr);
      if(pr >= b){
        // printf("buy\n");
        if(b == 1) p1.eb(a);
        else p2.eb(a);
        pr -= b;
      }
      else{
        // printf("ig\n");
        if(b == 1) break;
        if(!nc) nc = a;
      }
    }
    if(nc){
      if(pr == 1 && p1.size() >= 1){
        if(p1.back() < nc) ans ++;
      }
      if(pr == 0 && p1.size() >= 2){
        int x = p1.back();p1.pop_back();x += p1.back();
        if(x < nc) ans ++;
      }
    }
  }
  printf("%d\n",(1 << n) - ans);
}
void work16(){
  printf("%lld\n",p2[n]);
}
void work17(){
  ll ans = 0;
  if(2 * a[1] > a[2] && a[1] < a[2]) ans ++;
  printf("%lld\n",(p2[n] - ans + MOD) % MOD);
}
void workm2(){
  ll ans = 0;
  fr(i,2,n - 1){
    fr(j,1,i - 1) if(2 * a[i] > a[n] && a[i] + a[j] < a[n]) ans = (ans + p2[j - 1]) % MOD;
    if(2 * a[i] > a[n]) ans ++;
  }
  printf("%lld\n",(p2[n] - ans + MOD) % MOD);
}
ll qp(ll a,ll b){
  ll c = 1;
  for(;b;b >>= 1,a = a * a % MOD) if(b & 1) c = c * a % MOD;
  return c;
}
ll Cb(int n,int m){
  if(m > n || m < 0) return 0;
  return fct[n] * inv[m] % MOD * inv[n - m] % MOD;
}
void workB(){
  fct[0] = 1;
  fr(i,1,n + 100) fct[i] = fct[i - 1] * i % MOD;
  inv[n + 100] = qp(fct[n + 100],MOD - 2);
  for(int i = n + 100;i;i --) inv[i - 1] = inv[i] * i % MOD;
  ll ans = 0;
  int st;
  if(m % 2) st = 2;
  else st = 1;
  fr(i,1,n){
    int cnt1 = 0,cnt2 = 0;
    fr(j,i + 1,n){
      if(a[j] == a[i]) cnt1 ++;
      else cnt2 ++;
    }
    for(int j = st;j < m;j += 2){
      int r = n - i,nd2 = (m - j + 1) / 2;
      ll tmp = 1;
      tmp = tmp * Cb(cnt2,nd2) % MOD;
      tmp = tmp * Cb(cnt1 + cnt2 - nd2,j - 1) % MOD;
      // r -= j - 1;
      // tmp = tmp * Cb(r,(m - (j - 1) + 1) / 2) % MOD;
      ans = (ans + tmp) % MOD;
    }
  }
  printf("%lld\n",(p2[n] - ans + MOD) % MOD);
}