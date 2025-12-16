#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3;
const int mod = 998244353;
int c,t,n,m,a[N],w[N],dp[100][300],ans;
struct node{
    int org,xjb;
}b[N];
bool cmp(node x,node y){
    if(x.org*y.xjb>y.org*x.xjb) return 1;
    if(x.org*y.xjb<y.org*x.xjb) return 0;
    if(x.org>y.org) return 1;
    return 0;
}
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;++i) b[i]=(node){a[i],w[i]};
        for(int i=1;i<=n;++i){
            for(int j=0;j<=m;++j){
                dp[i][j]=dp[i-1][j];
                if(j>=w[i])dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
            }
        }
        sort(b+1,b+n+1,cmp);
        int tmp=m,sum=0;
        for(int i=1;i<=n;++i){
            if(m>=b[i].xjb){
                m-=b[i].xjb;
                sum+=b[i].org;
            }
        }
        m=tmp;
        if(dp[n][m]==sum) ++ans;
        ans%=mod;
        for(int i=1;i<=n;++i){
            for(int j=0;j<=m;++j){
                dp[i][j]=0;
            }
        }
        return;
    }
    w[x]=1;
    dfs(x+1);
    w[x]=2;
    dfs(x+1);
    w[x]=0;
}
int qpow(int a,int p,int m){
    int res=1;
    while(p){
        if(p&1) res=res*a%m;
        a=a*a%m;
        p>>=1;
    }
    return res;
}
bool cmp1(int x,int y){return x>y;}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i) cin>>a[i];  
    int cnt=0;
    for(int i=1;i<=n;++i) cnt+=(a[i]==a[1]);
    if(cnt==n||m==2*n-1){
        cout<<qpow(2,n,mod)<<"\n";//8pts
        return;
    }
    ans=0;
    if(m==2){
        sort(a+1,a+n+1,cmp1);
        if(n==1){
            cout<<2<<"\n";
        }else{
            if(n==2){
                if(a[1]>a[2]*2){
                    cout<<4<<"\n";
                }else{
                    if(a[1]<a[2]*2){
                        if(a[1]==a[2]) cout<<4<<"\n";
                        else cout<<3<<"\n";
                    }else{
                        cout<<4<<"\n";
                    } 
                }
            }else{//n>=3
                //222211112222111112222...
                for(int i=2;i<n;++i){
                    for(int j=i+1;j<=n;++j){
                        int tmp=max(a[1],a[i]+a[j]);
                        //a[1]  a[i]
                        if(a[1]>2*a[i]){//
                            if(a[1]==tmp) (ans+=qpow(2,n-j,mod))%=mod;
                        }else{
                            if(a[1]<2*a[i]){
                                if(a[i]+a[j]==tmp) (ans+=qpow(2,n-j,mod))%=mod;
                            }else{//a[1]>a[i]
                                if(a[1]==tmp) (ans+=qpow(2,n-j,mod))%=mod;
                            }
                        }
                    }
                }
                ++ans;//222222222222
                for(int i=2;i<=n;++i){
                    int tmp=a[1];
                    if(a[1]>a[i]*2) ++ans;
                    else{
                        if(a[1]<a[i]*2){
                            if(a[i]==a[1]) ++ans;
                        }else{
                            ++ans;
                        }
                    } 
                }
                (ans+=qpow(2,n-1,mod))%=mod;
                cout<<ans<<"\n";
            }
        }
        return;
    }//20pts
    dfs(1);//20pts
    cout<<ans<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}