#include<bits/stdc++.h>
using namespace std;

#define int long long
int mod=998244353;

int c,T;
int n,m;
int a[5010];

struct Candy{
    int x,y;
    bool operator <(const Candy&rhs)const{
        return (1.0*x/y)==(1.0*rhs.x/rhs.y)?x>rhs.x:(1.0*x/y)>(1.0*rhs.x/rhs.y);
    }
};

int qpow(int a,int b){
    if(b==0)return 1;
    int ret=qpow(a,b>>1);
    if(b&1){
        return ret*ret%mod*a%mod;
    }
    return ret*ret%mod;
}

void clear(){

}

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
    if(c<=5||c==7||c==8||c==9){
        int ans=0;
        for(int p=0;p<(1<<n);++p){
            Candy b[20];
            for(int i=1;i<=n;++i){
                b[i].x=a[i];
                b[i].y=((p>>(i-1))&1)?2:1;
            }
            sort(b+1,b+n+1);
            int cur=0,tm=m;
            int dp[20][40]={0};
            for(int i=1;i<=n;++i){
                for(int j=0;j<=m;++j){
                    dp[i][j]=dp[i-1][j];
                    if(j>=b[i].y){
                        dp[i][j]=max(dp[i][j],dp[i-1][j-b[i].y]+b[i].x);
                    }
                }
                if(b[i].y<=tm){
                    tm-=b[i].y;
                    cur+=b[i].x;
                }
            }
            if(cur==dp[n][m]){
                ans++;
            }
        }
        cout<<ans<<"\n";
    }
    else if(c==18){
        cout<<qpow(2,n)<<"\n";
    }
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        clear();
        solve();
    }
}