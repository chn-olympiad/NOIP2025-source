//#pragma GCC optimize(2);
#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,L,R,a[100005],s[100005];
int f[100005][21];
int qpow(int a,int b){
  int ret=1;
  while(b){
    if(b%2)ret=ret*a;
    a=a*a;
    b/=2;
  }
  return ret;
}
void init(){
  for(int i=1;i<=n;i++)f[i][0]=s[i];
  for(int j=1;j<=20;j++){
    for(int i=1;i+(1<<j)-1<=n;i++){
        f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
    }
  }
}
int ask(int l,int r){
  if(l>r)return -1e17;
  int len=log2(r-l+1);
  return max(f[l][len],f[r-(1<<len)+1][len]);
}
int cal(int x){
  if(x>=0)return x;
  return x+qpow(2,63)+qpow(2,63);
}
signed main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  scanf("%lld",&n);
  for(int i=1;i<=n;i++){
    scanf("%lld",&a[i]);
    s[i]=s[i-1]+a[i];
  }
  init();
  scanf("%lld",&q);
  for(int i=1;i<=q;i++){
    scanf("%lld%lld",&L,&R);
    unsigned long long al=0;
    for(int id=1;id<=n;id++){
        int ans=-1e17;
        for(int j=max(id+1-R,(int)1);j<=id;j++){
            int dl=j+L-1,dr=j+R-1;
            if(dl<id)dl=id;
            if(dr<id)continue;if(dr>n)dr=n;
            int ret=ask(dl,dr);
            ans=max(ans,ret-s[j-1]);
        }
        unsigned long long tx=cal(ans);//cout<<ans<<' '<<tx<<endl;
        unsigned long long k=id;
        //cout<<ans<<' '<<k*tx<<endl;
        al=(al^(k*tx));
    }
    cout<<al<<endl;
  }
  return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/


