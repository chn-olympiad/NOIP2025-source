#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T;
int n,m,a[5005],jc[5005];
int qpow(int x,int y){
    int ans=1;
    while(y){
        if(y&1)ans=(ans*x)%mod;
        x=(x*x)%mod;y>>=1;
    }
    return ans;
}
void init(){
    jc[0]=1;
    for(int i=1;i<=5001;i++)jc[i]=(jc[i-1]*i)%mod;
}
int inv(int x){
    return qpow(x,mod-2);
}
int comb(int m,int n){//C m n
    return ((jc[m]*inv(jc[n]))%mod*inv(jc[m-n]))%mod;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
   if(c<=5){
       pair<int,int>b[5005];
       memset(b,0,sizeof b);
       int ans=qpow(2,n);
       for(int i=0;i<(1<<n);i++){
            int mm=m;
            int selec=-1;
           for(int j=0;j<n;j++){
              if(i&(1<<j)){b[j+1].first=a[j+1]*2;b[j+1].second=1;}
              else {b[j+1].first=a[j+1];b[j+1].second=0;}
           }
           sort(b+1,b+1+n);
           reverse(b+1,b+1+n);
           set<int>s;
           for(int j=1;j<=n;j++){
                int minu;
                if(b[j].second==1)minu=1;
                else minu=2;
                if(mm==1&&minu==2){
                    selec=b[j].first;
                }
                if(mm>=minu&&minu==1){
                    s.insert(b[j].first/2);
                }
                if(mm>=minu)mm-=minu;
           }
           int ccnt=0,add=0;
           for(auto i:s){
               ccnt++;
               add+=i;
               if(ccnt==2)break;
           }
           if(selec>ccnt)ans--;
       }
       cout<<ans<<'\n';
   }
   else cout<<qpow(2,n)<<'\n';
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
