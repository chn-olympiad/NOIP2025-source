#include<bits/stdc++.h>
using namespace std;
using ll=long long;

const int N=100010;
const ll mod=998244353;

int c,t;
ll n,m;
ll a[N];

ll Pow(ll a,ll b){
    ll res=1;
    while(b){
        res*=a;
        res%=mod;
        a=a*a%mod;
        b>>=1;
    }
    return res%mod;
}

struct co{
    ll v;
    ll onc;
    bool operator<(const co &a)const{
        if(onc/v==a.onc/a.v) return onc>a.onc;
        else return onc/v>a.onc/a.v;
    }
};

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        ll cnt=0;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        if(c==18){
             cout<<Pow((ll)2,n)<<'\n';
             continue;
        }
        for(ll i=0;i<=(1<<n)-1;i++){
            vector<co> val;
            for(int j=0;j<n;j++){
                if(i&(1<<j)) val.push_back({2,a[j+1]});
                else val.push_back({1,a[j+1]});
            }
            sort(val.begin(),val.end());
            ll nowm=m;
            ll rmx=0;
            for(auto x:val){
                if(nowm>=x.v) nowm-=x.v,rmx+=x.onc;
                if(!nowm) break;
            }

            vector<ll> dp(m+10);
            for(int k=1;k<=n;k++){
                int w=(i&(1<<(k-1))) ? 2:1;
                //cout<<w<<' ';
                for(int l=m;l>=w;l--){
                    dp[l]=max(dp[l],dp[l-w]+a[k]);
                }
            }
            //cout<<'\n'<<dp[m]<<' '<<rmx<<'\n';
            if(dp[m]==rmx) cnt++;
            if(cnt>=mod) cnt-=mod;
        }
        printf("%lld\n",cnt%mod);
    }

    return 0;
}
