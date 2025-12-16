#include<bits/stdc++.h>
#define int long long
using namespace std;

/*
Hi!

uid:305928 NOIp2025 rp++ DA[star]ZE

Hanasaku.

Nozominozomaretekokoni.

Metetakimonohakoreniari.

Yumetoutsutsutomajiedeha.

Maboroshinokunini,asobugaii.
 */

//I thought O(n^2) 1s 2.5e8.
//But I can write only O(n^2 log n).
//HELP ME,ERINNNNNN!!
//Thank you.TWO POINTERS HOORAY!!
//Pray for CCF Judgers.
//Au's experience:ull is faster than ll.Will I use it?
//
const int M=998244353;
int n,m,a[1000005];
int f[1000005],inv[1000005],pow2[1000005];
int C(int n,int m){
  if (n<m||n<0||m<0)return 0;
  return f[n]*inv[m]%M*inv[n-m]%M;
}
int ksm(int a,int b){
  if (b==0)return 1;
  if (b&1)return ksm(a,b^1)*a%M;
  int k=ksm(a,b>>1);
  return k*k%M;
}
void solve(){
  cin>>n>>m;
  for (int i=1;i<=n;i++){
    cin>>a[i];
  }
  sort(a+1,a+1+n);
  int ans=0;
  for (int i=1;i<=n;i++){
    int k=0;
    for (int j=i+1;j<=n;j++){
      //cout<<i<<" "<<j<<" "<<k<<"\n";
      if (a[i]*2<=a[j])break;
      if (a[i]==a[j])continue;
      while (k+1<i&&a[k+1]+a[i]<a[j])++k;
      //cout<<i<<" "<<j<<" "<<k<<"\n";
      ans+=C(n-i-1,m-n-2+j)*pow2[k]%M;
      ans%=M;
      //cout<<ans<<"\n";
    }
  }
  cout<<(pow2[n]-ans+M)%M<<"\n";
}
signed main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);
  f[0]=pow2[0]=1;
  for (int i=1;i<=1000000;i++)pow2[i]=pow2[i-1]*2%M;
  for (int i=1;i<=1000000;i++)f[i]=f[i-1]*i%M;
  inv[1000000]=ksm(f[1000000],M-2);
  for (int i=1000000;i>=1;i--)inv[i-1]=inv[i]*i%M;
  int c,t;cin>>c>>t;
  while (t--)solve();
  return 0;
}
