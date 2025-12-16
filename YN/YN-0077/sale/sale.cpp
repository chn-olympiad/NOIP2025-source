#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll t,c;
struct node{
    ll yj,k,b;
    double xj;
}a[5001];
ll dp[10010];
ll mod=998244353;
bool cmp(node a,node b){
    if(a.xj!=b.xj){
        return a.xj>b.xj;
    }else{
        if(a.yj!=b.yj)return a.yj>b.yj;
        else return a.b<b.b
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while(t--){
        ll n,m;
        ll t=1;
        scanf("%lld %lld",&n,&m);
        for(ll i=1;i<=n;i++){
            scanf("%lld",&a[i].yj);
            a[i].b=i;
        }
        if(c==18){
            for(ll i=1;i<=n;i++){
                t*=2;
                t%=mod;
            }
            cout<<t<<endl;
        }else{
            if(n==1){
                printf("2\n");
            }else if(n==2){
                ll ans=0;
                for(ll i=1;i<=2;i++){
                    for(ll j=1;j<=2;j++){
                        ll mm=m;
                        ll sum=0;
                        a[1].k=i;
                        a[2].k=j;
                        a[1].xj=(1.0*a[1].yj)/(1.0*a[1].k);
                        a[2].xj=(1.0*a[2].yj)/(1.0*a[2].k);
                        sort(a+1,a+1+n,cmp);
                        for(ll o=1;o<=n,mm>=0;o++){
                            if(m>=)
                            mm-=a[o].k;
                            sum+=a[o].yj;
                        }
                        for(ll o=1;o<=n;o++){
                            for(ll p=m;p>=a[o].k;p--){
                                dp[p]=max(dp[p],dp[p-a[o].k]+a[o].yj);
                            }
                        }
                        if(dp[m]==sum)ans++;
                    }
                }
                cout<<ans<<endl;
            }
        }
    }
    return 0;
}
