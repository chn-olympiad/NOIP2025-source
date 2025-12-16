#include<iostream>
#include<algorithm>

#define int long long

using namespace std;

const int lim=1e5;
const int mod=998244353;
const int inf=1e18;

static inline int qpow(int a,int b){
    int ret=1;
    while(b){
        if(b&1)
            ret=ret*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ret;
}
int pw[lim+5];
int fac[lim+5];
int invfac[lim+5];
static inline int C(int n,int m){return fac[n]*invfac[m]%mod*invfac[n-m]%mod;}

int n,m;
int a[5005];
int b[5005];
int p[5005];
int f[5005];
int dp[5005];

static inline void solve(){
    cin>>n>>m;
    for(int i=0;i<n;++i){
        cin>>a[i];
        a[i]<<=1;
        p[i]=i;
    }
    if(m==1||m==2*n-1){
        cout<<pw[n]<<'\n';
        return;
    }
    sort(a,a+n,greater<>());
    // if(m==2){
    //     int ans=pw[n];
    //     for(int i=0;i<n;++i){
    //         for(int j=i+1;j<n;++j){
    //             ;
    //         }
    //     }
    //     return;
    // }
    if(n>5&&m==2*n-2){
        int ans=pw[n];
        // f[n]=inf;
        // for(int i=n-1;~i;--i)
        //     f[i]=min(f[i+1],a[i]);
        // int mn=inf;
        // for(int i=0;i<n;++i){
        //     int mn2=inf;
        //     for(int j=i+1;j<n;++j){
        //         int w=min(min(mn,mn2),f[j+1]);
        //         // if((w>>1)<a[j]){
        //         //     if(w>a[i]+a[j]){
        //         //         --ans;
        //         //     }
        //         // }else if((w>>1)>=a[i]){
        //         //     if(w<a[i]+a[j]){
        //         //         --ans;
        //         //     }
        //         // }else{
        //         //     if(w>a[i]+a[j])
        //         //         --ans;
        //         // }
        //         mn2=min(mn2,a[j]);
        //     }
        //     mn=min(mn,a[i]);
        // }
        for(int i=0;i<n;++i){
            for(int j=0;j<n;++j)
                b[j]=a[j]>>1;
            b[i]<<=1;
            sort(p,p+n,[](int x,int y){
                if(b[x]==b[y]){
                    if(a[x]==a[y])
                        return x<y;
                    return a[x]>a[y];
                }
                return b[x]>b[y];
            });
            int now=m;
            int T=0,R=0;
            for(int j=0;j<n;++j){
                R+=a[j];
                int w=p[j]==i?1:2;
                if(now>=w){
                    now-=w;
                    T+=a[p[j]];
                }
            }
            if(T!=R-a[n-1])
                --ans;
        }
        ans=(ans%mod+mod)%mod;
        cout<<ans<<'\n';
        return;
    }
    int ans=0;
    for(int S=0;S<(1<<n);++S){
        for(int i=0;i<n;++i)
            b[i]=a[i]>>((S>>i)&1);
        sort(p,p+n,[](int x,int y){
            if(b[x]==b[y]){
                if(a[x]==a[y])
                    return x<y;
                return a[x]>a[y];
            }
            return b[x]>b[y];
        });
        int now=m;
        int T=0;
        for(int i=0;i<n;++i){
            int w=((S>>p[i])&1)+1;
            if(now>=w){
                now-=w;
                T+=a[p[i]];
            }
        }
        for(int i=0;i<=m;++i)
            dp[i]=0;
        for(int i=0;i<n;++i){
            int w=((S>>i)&1)+1;
            for(int j=m;j>=w;--j)
                dp[j]=max(dp[j],dp[j-w]+a[i]);
        }
        int R=0;
        for(int i=0;i<=m;++i)
            R=max(R,dp[i]);
        // for(int RT=0;RT<(1<<n);++RT){
        //     int w=0;
        //     int ret=0;
        //     for(int i=0;i<n;++i){
        //         if((RT>>i)&1){
        //             w+=((S>>i)&1)+1;
        //             ret+=a[i];
        //         }
        //     }
        //     if(w<=m){
        //         if(ret>R){
        //             R=ret;
        //         }
        //     }
        // }
        if(T==R)
            ++ans;
    }
    cout<<ans<<'\n';
}

static inline void solveA(){
    cin>>n>>m;
    for(int i=1;i<=n;++i)
        cin>>a[i];
    cout<<pw[n]<<'\n';
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    pw[0]=fac[0]=invfac[0]=1;
    for(int i=1;i<=lim;++i){
        pw[i]=pw[i-1]*2%mod;
        fac[i]=fac[i-1]*i%mod;
    }
    invfac[lim]=qpow(fac[lim],mod-2);
    for(int i=lim;i>1;--i)
        invfac[i-1]=invfac[i]*i%mod;
    int _id,T;
    cin>>_id>>T;
    if(_id==18){
        while(T--)
            solveA();
    }else{
        while(T--)
            solve();
    }
    return 0;
}
