#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
int t,c;
ll n,m,a[5005],b[5005],d[1005][2005];
pair<ll,ll> l[5005];
ll ans=0;
bool cmp(pair<ll,ll> x,pair<ll,ll> y){
    return x.first*y.second>x.second*y.first;
}
ll pw(ll x,ll y){
    ll res=1;x%=mod;
    while(y){
        if(y%2){
            (res*=x)%=mod;
            y--;
        }else{
            (x*=x)%=mod;
            y/=2;
        }
    }
    return res;
};
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        ans=0;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;++i){
            scanf("%lld",&a[i]);
        }
        sort(a+1,a+n+1);
        for(int i=1;i<=n;++i)b[i]=a[i]*2;
        if(m==2){
            int s=upper_bound(b+1,b+n+1,a[n])-b;
            for(int i=s;i<=n;++i){
                int t=lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
                (ans+=pw(2,t))%=mod;
            }
            ans--;
        }else if(m==2*n-1){
            ans=0;
        }else if(m==2*n-2){
            ans=(lower_bound(a+1,a+n+1,b[1])-a>2);
        }else{
            memset(d,0,sizeof(d));
            for(ll con=0;con<(1ll<<n);++con){
                ll r1=0,r2=0;
                for(int i=1;i<=n;++i){
                    for(int j=0;j<=m;++j){
                        d[i][j]=max(d[i][j],d[i-1][j]);
                        d[i][j]=max(d[i][j],d[i-1][j-(con&(1<<(i-1)))-1]+a[i]);
                    }
                }
                for(int j=0;j<=m;++j)r1=max(r1,d[n][j]);
                for(int i=1;i<=n;++i){
                    l[i]={a[i],(con&(1<<(i-1))+1)};
                }
                sort(l+1,l+n+1,cmp);
                for(int j=1;j<=n&&m;++j){
                    if(m>=l[j].second){
                        m-=l[j].second;r2+=l[j].first;
                    }
                }
                if(r1!=r2)ans++;
            }
        }
        ll res=pw(2,n)-ans;
        if(res<0)res+=mod;
        printf("%lld\n",(res)%mod);
    }
    return 0;
}