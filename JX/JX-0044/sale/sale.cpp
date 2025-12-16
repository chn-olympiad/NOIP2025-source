#include<bits/stdc++.h>
using namespace std;

#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,l,r) for(int i=(r);i>=(l);--i)
#define pr pair<int,int>
#define fi first
#define se second
#define pb push_back
#define all(x) (x).begin(),(x).end()
#define bg(x) (x).begin()
#define ed(x) (x).end()
#define sz(x) (int)(x).size()

#define N 5005
#define M 10010
#define int long long

const int mod=998244353;

int n,m,a[N],sub;

namespace bf{
    int w[N],ans,p[N],dp[M];

    inline void chk(){
        rep(i,1,n){
            p[i]=i;
        }
        sort(p+1,p+1+n,[](int x,int y){
            if(a[x]*w[y]!=a[y]*w[x]){
                return a[x]*w[y]>a[y]*w[x];
            }
            if(a[x]!=a[y]){
                return a[x]>a[y];
            }
            return x<y;
        });

        rep(i,0,m){
            dp[i]=-1e10;
        }
        dp[0]=0;

        rep(t,1,n){
            int i=p[t];
            per(j,w[i],m){
                dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
            }
        }

        int mx=*max_element(dp,dp+m+1);

        int re=m,s=0;

        rep(t,1,n){
            int i=p[t];
            if(re>=w[i]){
                s+=a[i];
                re-=w[i];
            }
        }

        if(s==mx){
            ans++;
        }
    }

    inline void dfs(int k){
        if(k==n+1){
            chk();
            return;
        }

        w[k]=1;
        dfs(k+1);
        w[k]=2;
        dfs(k+1);
    }

    inline void sol(){
        cin>>n>>m;

        rep(i,1,n){
            cin>>a[i];
        }
        sort(a+1,a+1+n);

        ans=0;

        dfs(1);

        cout<<ans<<'\n';
    }
}

namespace c1{
    inline void sol(){
        int ans=1;
        rep(i,1,n){
            ans=ans*2%mod;
        }
        sort(a+1,a+1+n);

        if(a[1]*2>a[2]&&a[1]<a[2]){
            ans--;
        }

        cout<<ans<<'\n';
    }
}

namespace c2{
    inline int qpow(int a,int b){
        int ans=1;
        while(b){
            if(b&1){
                ans=ans*a%mod;
            }
            a=a*a%mod;
            b>>=1;
        }
        return ans;
    }

    inline void sol(){
        int ans=1;
        rep(i,1,n){
            ans=ans*2%mod;
        }
        sort(a+1,a+1+n);

        rep(i,1,n){
            if(a[i]*2>a[n]&&a[i]<a[n]){
                int j=lower_bound(a+1,a+1+n,a[n]-a[i])-a-1;
                ans=ans-qpow(2,j);
                ans=(ans+mod)%mod;
            }
        }

        cout<<ans<<'\n';
    }
}

inline void sol(){
    if(sub<=5){
        bf::sol();
        return;
    }

    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i];
    }

    if(n==1){
        cout<<2<<'\n';
        return;
    }

    if(sub==16||sub==18){
        int ans=1;
        rep(i,1,n){
            ans=ans*2%mod;
        }
        cout<<ans<<'\n';
        return;
    }

    if(sub==17){
        c1::sol();
        return;
    }

    if((sub>=7&&sub<=9)||(sub>=14&&sub<=15)){
        c2::sol();
        return;
    }
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    int t;
    cin>>sub>>t;

    while(t--){
        sol();
    }

    /*
    g++ sale.cpp -o sale -O2 -std=c++14 -Wall -Wextra -Wshadow
    */

    return 0;
}