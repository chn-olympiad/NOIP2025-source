#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int md=998244353;
ll n,m,ct,t,f[1010][10101],num,ans;
struct candy{
    ll ori,cnt,flag;
    double a;
}c[1010101];
bool cmp(candy x,candy y){
    if(x.a==y.a){
        if(x.cnt==y.cnt) return x.ori>y.ori;
        return x.cnt>y.cnt;
    }
    return x.a>y.a;

}
int main(){

    freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
    scanf("%lld%lld",&ct,&t);
    while(t--){
        ans=0;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&c[i].ori);
            c[i].flag=i;
        }
            for(ll k=0;k<=(1<<n)-1;k++){
                num=0;
                memset(f,0,sizeof(f));
                for(int i=1;i<=n;i++){
                    c[i].a=0;
                }
                for(ll i=1;i<=n;i++){
                    for(ll j=1;j<=m;j++){
    
                            ll price=0;
                            if((k&(1<<(i-1)))==0) price=1;
                            else price=2;
                            if(price<=j)
                            f[i][j]=max(f[i][j],f[i-1][j-price]+c[i].ori);
                        
                    }
                }
              //  cout<<f[n][m]<<" ";

                for(int i=1;i<=n;i++){
                    if((k&(1<<(i-1)))==0)c[i].a=c[i].ori;
                    else
                       // c[i].cnt=c[i].ori%2;
                        c[i].a=c[i].ori/2;
                }
                sort(c+1,c+1+n,cmp);
              //  for(int i=1;i<=n;i++){
                //    cout<<c[i].ori<<" "<<c[i].a<<" ";
               // }
                //cout<<endl;
                 ll x=m;
                for(int i=1;i<=n;i++){
                    ll price1=0;
                    if((k&(1<<(c[i].flag-1)))==0) price1=1;
                    else price1=2;
                    if(x<price1) continue;
                    x-=price1;
                    num+=c[i].ori;
                }
                //cout<<num<<endl;
                if(num==f[n][m]) ans=(ans%md+1)%md;
            }
            printf("%lld\n",ans);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
