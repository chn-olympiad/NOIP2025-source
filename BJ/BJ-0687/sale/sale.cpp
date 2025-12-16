#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e3+10,mod=998244353;
int c,T,n,m,a[N],ny[N];
int qpow(int a,int p,int mod){
    int ret=1;
    while(p){
        if(p&1) ret=ret*a%mod;
        a=a*a%mod,p>>=1;
    }
    return ret;
}
void do1(){
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        printf("%lld",qpow(2,n,mod));
    }
    exit(0);
}
void do2(){
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            if(i==1) ny[i]=1;
            else ny[i]=(mod-mod/i)*ny[mod%i]%mod;
        }
        int ans=0;
        for(int i=0;i<=n;i++){
            if(n+i<=m){
                int cnt=1;
                for(int j=n-i+1;j<=n;j++){
                    cnt*=j,cnt%=mod;
                }
                for(int j=1;j<=i;j++){
                    cnt*=ny[j],cnt%=mod;
                }
                //cout<<cnt<<" ";
                ans+=cnt%mod;
            }else{
                if(m<=n-i){
                    int cnt=1;
                    for(int j=i+1;j<=n-m;j++){
                        cnt*=j,cnt%=mod;
                    }
                    for(int j=1;j<=n-i-m;j++){
                        cnt*=ny[j],cnt%=mod;
                    }
                    //cout<<cnt<<" ";
                    ans+=cnt%mod;
                }else if(m%2==(n-i)%2){
                    int cnt=1;
                    for(int j=n-i+1;j<=n;j++){
                        cnt*=j,cnt%=mod;
                    }
                    for(int j=1;j<=i;j++){
                        cnt*=ny[j],cnt%=mod;
                    }
                    //cout<<cnt<<" ";
                    ans+=cnt%mod;
                }else ans++;
            }
            ans%=mod;
            //cout<<ans<<"\n";
        }
        printf("%lld\n",ans);
    }
    exit(0);
}
int b[N],dp[N];
struct node{
    int p,a,b,v;
    bool operator < (const node &x)const{
        if(v==x.v){
            if(a==x.a) return p<x.p;
            return a>x.a;
        }
        return v>x.v;
    }
}d[N];
int dfs(int dep){
    if(dep==n+1){
        for(int i=1;i<=n;i++){
            d[i]=(node){i,b[i],a[i],a[i]*(1+(b[i]==1))};
        }
        sort(d+1,d+n+1);
        int ans1=0;
        for(int i=1,cnt=0;i<=n;i++){
            int p=d[i].p;
            //cout<<a[p]<<" "<<b[p]<<"\n";
            if(cnt+b[p]<=m) cnt+=b[p],ans1+=a[p];
        }
        for(int i=1;i<=m;i++) dp[i]=LLONG_MIN;
        for(int i=1;i<=n;i++){
            for(int j=m-b[i];j>=0;j--){
                if(dp[j]==LLONG_MIN) continue;
                if(dp[j+b[i]]<dp[j]+a[i]){
                    dp[j+b[i]]=dp[j]+a[i];
                }
            }
        }
        int ans2=0;
        for(int i=1;i<=m;i++){
            ans2=max(ans2,dp[i]);
        }
        //cout<<(ans1==ans2)<<"\n";
        //puts("");
        return (ans1==ans2);
    }
    int ret=0;
    b[dep]=1,ret+=dfs(dep+1);
    b[dep]=2,ret+=dfs(dep+1);
    return ret%mod;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    if(c==18) do1();
    if((10<=c && c<=12) || (c>=19 && (c<=20))) do2();
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        int ans=dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
