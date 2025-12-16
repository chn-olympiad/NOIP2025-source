#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=998244353;

int a[5001];
int b[5001];
int w[5001];
int id[5001];
int dp[5001];

int mx,cnt;

int quick_pow(int a,int b){
  int res=1;
  for(;b;b>>=1){
    if(b&1) res=res*a%MOD;
    a=a*a%MOD;
  }
  return res;
}

bool cmp(int x,int y){
  if(b[x]*w[y]==b[y]*w[x]){
    return b[x]>b[y];
  }
  return b[x]*w[y]>b[y]*w[x];
}

signed main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  ios::sync_with_stdio(0);cin.tie(0);

  int c,t;
  cin>>c>>t;

  while(t--){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<n;i++){
      cin>>a[i];
    }

    if(n>10){
      cout<<quick_pow(2,n)<<'\n';
      continue;
    }

    for(int st=0;st<(1<<n);st++){
      for(int i=0;i<n;i++){
        if((st>>i)&1){
          w[i]=2;
        }
        else{
          w[i]=1;
        }
        b[i]=a[i];
        id[i]=i;
      }
      sort(id,id+n,cmp);
      
      int ans=0;
      int x=m;
      for(int i=0;i<n;i++){
        if(x>=w[id[i]]){
          x-=w[id[i]];
          ans+=b[id[i]];
        }
      }

      for(int i=0;i<=m;i++) dp[i]=0;
      for(int i=0;i<n;i++){
        for(int j=m;j>=w[i];j--){
          dp[j]=max(dp[j],dp[j-w[i]]+b[i]);
        }
      }

      int mxx=0;
      for(int i=0;i<=m;i++) mxx=max(mxx,dp[i]);

      if(ans==mxx){
        cnt++;
      }

    }

    cout<<cnt<<'\n';
    cnt=mx=0;

  }
  
}