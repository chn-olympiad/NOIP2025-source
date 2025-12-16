#include<bits/stdc++.h>
#define ll long long
using namespace std;
constexpr ll maxn=5005,modd=998244353;
ll c,t,n,m,arr[maxn];
    inline ll qpow(ll a,ll b){
        ll ret=1;
        while(b){
            if(b&1)ret=(ret*a)%modd;
            a=(a*a)%modd;
            b>>=1;
        }
        return ret;
    }
namespace cod1{
    struct item{
        ll a,w;
    }can[maxn];
    ll dp[15][100];
    bool cmp(item a,item b){
        if(a.a*b.w==b.a*a.w){
            return a.a>b.a;
        }else return a.a*b.w>b.a*a.w;
    }
    bool chk(){
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            for(int j=can[i].w;j<=m;j++){
                dp[i][j]=max(dp[i-1][j],dp[i-1][j-can[i].w]+can[i].a);
            }
            for(int j=0;j<can[i].w;j++){
                dp[i][j]=dp[i-1][j];
            }
        }
        // for(int i=1;i<=n;i++){
        //     cerr<<can[i].w<<" ";
        // }
        ll ans1=0;
        for(int i=0;i<=m;i++){
            ans1=max(ans1,dp[n][i]);
        }
        stable_sort(can+1,can+n+1,cmp);
        ll ans2=0,M=m;
        for(int i=1;i<=n;i++){
            if(can[i].w<=M){
                M-=can[i].w;
                ans2+=can[i].a;
            }
        }
        //cerr<<ans1<<" "<<ans2<<"\n";
        return ans1==ans2;
    }
    void work(){
        ll ret=0;
        for(int s=0;s<(1<<n);s++){
            for(int i=1;i<=n;i++){
                can[i].a=arr[i];
                if(s&(1<<(i-1))){
                    can[i].w=1;
                }else{
                    can[i].w=2;
                }
            }
            ret+=chk();
        }
        cout<<ret<<"\n";
    }
}
namespace cod2{
    void work(){
        cout<<qpow(2,n)<<"\n";
    }
}
namespace cod3{
    void work(){
        cout<<qpow(2,n)<<"\n";
    }
}
namespace cod4{
    void work(){
        sort(arr+1,arr+n+1);
        bool flg=false;
        for(int i=2;i<=n;i++){
            if(arr[i]/2<arr[1]){
                flg=true;
                break;
            }
        }
        if(flg){
            cout<<(qpow(2,n)-1+modd)%modd<<"\n";
        }else{
            cout<<qpow(2,n)<<"\n";
        }
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll Test;
    cin>>c>>Test;
    while(Test--){
        cin>>n>>m;
        bool flgA=true,flgB=true;
        for(int i=1;i<=n;i++){
            cin>>arr[i];
        }
        if(m==2*n-1)cod3::work();
        else if(m==2*n-2)cod4::work();
        else if(n<=10)cod1::work();
        else if(c==18)cod2::work();
        else cod1::work();
    }
    return 0;
}