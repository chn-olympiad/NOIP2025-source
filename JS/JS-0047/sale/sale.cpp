#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
struct st{
    ll w;
    ll a;
    ll pos;
};
st inf[5005];
ll c,t;
ll n,m;

bool cmp(st x,st y){
    if(x.w*x.a==y.w*y.a){
            if(x.a==y.a) return x.pos<y.pos;
        return x.a>y.a;
    }return x.w*x.a>y.w*y.a;
}
ll fastpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b%2){
            res=res*a%mod;
        }a=a*a%mod;
        b/=2;
    }return res;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
            bool specialA=1;
            ll ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>inf[i].a;
            inf[i].pos=i;
            if(i>1&&inf[i].a!=inf[i-1].a) specialA=0;
        }

        if(specialA){
                cout<<fastpow(2,n)%mod<<'\n';
                continue;
        }






        if(n<=40){
            st temp[5005];
            for(int q=0;q<(1<<n);q++){
                for(int j=1;j<=n;j++){
                    temp[j]=inf[j];
                }
                for(int k=0;k<n;k++){
                    if((1<<k)&q){
                        temp[k+1].w=2;
                    }else temp[k+1].w=1;
                }sort(temp+1,temp+1+n,cmp);
                //
                ll dp[105][105]={0};
                for(int x1=1;x1<=n;x1++){
                    for(int x2=1;x2<=m;x2++){
                        if(x2-(3-temp[x1].w)) dp[x1][x2]=max(dp[x1-1][x2],dp[x1-1][x2-(3-temp[x1].w)]);
                        else dp[x1][x2]=dp[x1-1][x2];
                    }
                }
                //
                ll money=m;
                ll tot=0;
                bool flag=1;
                for(int k=1;k<=n;k++){

                    if(money>=(3-temp[k].w)){
                        tot+=temp[k].a;
                        money-=(3-temp[k].w);
                    }else break;
                }if(tot==dp[n][m]) ans++;
                ans%=mod;
            }cout<<ans<<'\n';
        }


        for(int i=1;i<=n;i++){
            inf[i].a=0;
            inf[i].w=0;
            inf[i].pos=0;
        }
    }
    return 0;
}
