#include<bits/stdc++.h>
#define int long long
void read(int &x){
    x=0;char c=getchar();bool neg=0;
    for(;!isdigit(c);c=getchar())neg=(c=='-');
    for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c^48);
    if(neg)x=-x;
}
#define read2(a,b) read(a),read(b)
using namespace std;
int n,m,a[5005],dp[10005],fact[200005],inv[200005],pw[200005],invpw[200005];
constexpr int mod=998244353;
int qp(int x,int y){
    int res=1;
    while(y){
        if(y&1)res*=x,res%=mod;
        x*=x,x%=mod;y>>=1;
    }
    return res;
}
int C(int x,int y){
    if(x<0)return 0;
    if(y<0)return 0;
    if(x<y)return 0;
    return fact[x]*inv[y]%mod*inv[x-y]%mod;
}
namespace sub1{

int dp[25][25];
void slv(){
    int ans=0;
    for(int S=0;S<(1<<n);S++){
        pair<int,int>p[5005];
        for(int i=1;i<=n;i++){
            p[i]={a[i]*(2-(S>>i-1&1)),a[i]};
        }
        sort(p+1,p+1+n,[&](pair<int,int>x,pair<int,int>y){return x>y;});
        // for(int i=1;i<=n;i++)cout<<p[i].first<<" "<<p[i].second<<endl;
        int sum=0,coin=m;
        for(int i=1;i<=n;i++){
            if(p[i].first==p[i].second){
                if(coin<2)continue;
                coin-=2;
                sum+=p[i].second;
            }
            else{
                if(coin<1)continue;
                coin--;
                sum+=p[i].second;
            }
        }
        memset(dp,0,sizeof dp);
        for(int i=1;i<=n;i++){
            int w=1+(S>>i-1&1);
            for(int j=0;j<=m;j++){
                dp[i][j]=dp[i-1][j];
                if(j>=w)dp[i][j]=max(dp[i-1][j-w]+a[i],dp[i][j]);
                // cout<<dp[i][j]<<" \n"[j==m];
            }
        }
        // cout<<sum<<" "<<dp[n][m]<<endl;
        if(sum==dp[n][m])ans++;
    }
    cout<<ans<<endl;
}
}
void slv(){
    read2(n,m);
    for(int i=1;i<=n;i++)read(a[i]);
    sort(a+1,a+1+n,[&](int x,int y){return x>y;});
    if(m==1){
        cout<<pw[n]<<endl;
        return;
    }
    if(m==n+n-1){
        cout<<pw[n]<<endl;
        return;
    }
    if(m==n+n-2){
        int ans=pw[n];
        if(a[n-1]!=a[n]){
            ans-=(a[n]+a[n]>a[n-1]);
        }
        cout<<ans<<endl;
        return;
    }
    if(a[1]==a[n]){
        cout<<pw[n]<<endl;
        return;
    }
    if(a[n]>500000000){
        int ans=pw[n];
        for(int i=(m&1)?2:1;i<=m;i+=2){
            // cout<<ans<<endl;
            ans-=C(n,i)-1;
        }
        // if(m<=n)ans++;
        cout<<ans<<endl;
        return;
    }
    if(n<=10){
        sub1::slv();
        return;
    }
    int ans=0;
    memset(dp,0,sizeof dp);
    dp[0]=1;
    for(int i=1,lst=i,cnt;i<=n;i++){
        cnt++;
        if(a[i]!=a[i-1])cnt=0;
        while(lst<=i&&a[lst]>=2*a[i]){
            for(int j=m-2;j>=0;j--){
                dp[j]=0;
                if(j>=1)dp[j]+=dp[j-1];
                if(j>=2)dp[j]+=dp[j-2];
                if(dp[j]>=mod)dp[j]-=mod;
            }
            lst++;
        }
        // cout<<i<<"! "<<cnt<<"endl;
        for(int j=i-cnt-1,ls=n,c=0;j>=lst;j--){
            c++;
            if(a[j]==a[j-1])continue;
            while(a[ls]+a[i]<a[j]&&ls>i)ls--;
            // cout<<i<<" "<<j<<" "<<lst<<" "<<ls<<endl;
            for(int k=0;k<=m-2;k++){
                if(m-2-k==0&&j!=lst)continue;
                // cout<<k<<" "<<dp[k]<<" "<<C(i-j,m-2-k-j+lst)<<" "<<C(i-j-c,m-2-k-c-j+lst)<<" "<<pw[n-ls]<<endl;
                ans+=dp[k]*(C(i-j,m-2-k-j+lst)-C(i-j-c,m-2-k-c-j+lst)+mod)%mod*(pw[n-ls]);
            }
            c=0;
        }
        // cout<<i<<" ";
        // cout<<ans<<endl;
    }
    cout<<(pw[n]-ans+mod)%mod<<endl;
}
signed main(){
    fact[0]=1;
    for(int i=1;i<=200000;i++)fact[i]=fact[i-1]*i%mod;
    inv[200000]=qp(fact[200000],mod-2);
    for(int i=199999;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
    pw[0]=1;
    for(int i=1;i<=200000;i++)pw[i]=pw[i-1]*2,pw[i]-=(pw[i]>=mod?mod:0);
    for(int i=0;i<=200000;i++)invpw[i]=qp(pw[i]-1,mod-2);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int t,c;read2(c,t);while(t--)
    slv();
}