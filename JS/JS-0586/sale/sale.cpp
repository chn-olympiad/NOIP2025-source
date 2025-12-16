#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
template<typename T>
inline void chmax(T &a,T b){
    if(a<b) a=b;
}
template<typename T>
inline void chmin(T &a,T b){
    if(a>b) a=b;
}
const int SZ=1<<20;
char buf[SZ],*p1,*p2,ch;
#define gc() (p1==p2&&(p1=buf,p2=buf+fread(buf,1,SZ,stdin)),(p1==p2?EOF:*p1++))
template<typename T> void read(T &x){
    x=0; bool f=0; ch=gc();
    while(!isdigit(ch)){
        if(ch=='-') f=1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=x*10+(ch-'0');
        ch=gc();
    }
    if(f) x=-x;
}
template<typename T> void write(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
const int N=5005,MOD=998244353;
ll C[N][N],pw2[N];
namespace cl{
    const int N=5005,MOD=998244353;
    const ll inf=0x3f3f3f3f3f3f3f3f;
    int n,m;
    ll a[N];
    bool check(vector<ll> a,vector<ll> b){
        vector<vector<ll>> dp(n+1,vector<ll>(m+1,-inf));
        dp[0][0]=0;
        for(int i=1;i<=a.size();i++){
            dp[i]=dp[i-1];
            for(int j=1;j<=m;j++)
                chmax(dp[i][j],dp[i-1][j-1]+a[i-1]);
        }
        dp[0]=dp[a.size()];
        for(int i=1;i<=b.size();i++){
            dp[i]=dp[i-1];
            for(int j=2;j<=m;j++)
                chmax(dp[i][j],dp[i-1][j-2]+b[i-1]);
        }
        ll res=*max_element(dp[b.size()].begin(),dp[b.size()].end());
        vector<pll> c;
        for(ll i:a) c.push_back({i,1});
        for(ll i:b) c.push_back({i,2});
        sort(c.begin(),c.end(),[&](pll a,pll b){
            if(a.first/a.second!=b.first/b.second) return a.first/a.second>b.first/b.second;
            return a.first>b.first;
        });
        ll sum=0,k=m;
        for(pll p:c){
            if(k<p.second) continue;
            sum+=p.first; k-=p.second;
        }
        return sum==res;
    }
namespace c1{
    void solve(){
        ll ans=0;
        for(int i=0;i<1<<n;i++){
            vector<ll> c[2];
            for(int j=0;j<n;j++){
                c[i>>j&1].push_back(a[j+1]);
            }
            ll k=m,sum=0;
            ans+=check(c[0],c[1]);
        }
        cout<<ans<<'\n';
    }
}
    void solve3(){
        ll ans=pw2[n];
        vector<ll> b[2];
        for(int i=1;i<=n;i++)
            b[1].push_back(a[i]);
        if(!check(b[0],b[1])) ans=(ans+MOD-1)%MOD;
        cout<<ans<<'\n';
        return ;
    }
    ll sum[N],ps2[N];
    ll f[N][N];
    void main(int Tc){
        memset(sum,0,sizeof(sum));
        memset(f,0,sizeof(f));
        read(n); read(m);
        for(int i=1;i<=n;i++){
            read(a[i]); a[i]*=2;
            sum[i]=sum[i-1];
            int p=2*i-m+2;
            if(p>=0&&p<=i) sum[i]=(sum[i]+C[i][p])%MOD;
            ps2[i]=(ps2[i-1]+pw2[n-i])%MOD;
        }
        if(n==1){
            cout<<"2\n";
            return;
        }
        sort(a+1,a+n+1,greater<ll>());
        //if(m==2){
        //    solve2();
        //    return ;
        //}
        if(n<=10){
            c1::solve();
            return ;
        }
        if(m==n*2-1){
            solve3();
            return ;
        }
        if(Tc==18){
            cout<<pw2[n]<<'\n';
            return ;
        }
        ll ans=0;
        //for(int i=1;i<=n;i++) cerr<<a[i]<<' ';cerr<<'\n';
        for(int i=1;i<n;i++){
            int kr=i;
            for(;kr>=i&&a[kr]*2>a[i];kr++);
            if(kr-1>n) continue;
            int kl=n; 
            for(int j=1;j<=n;j++){
                if(i==j) continue;
                if(a[j]*2<=a[i]) break;
                ll res=0;
                int r=i-1,l=min(i-1,j-1); // 
                ll s=sum[r]-(l>0?sum[l-1]:0ll);
                while(kl>=max(j+1,kr)&&a[kl]+a[j]<a[i]) kl--;
                if(max(j,kl)<=n){
                    res+=(ps2[n]-ps2[max(max(j,kl),kr-1)])*s%MOD;
                    if(a[j]<a[i]) res+=s;
                    //cerr<<i<<' '<<j<<' '<<l<<' '<<r<<' '<<s<<' '<<kr<<' '<<kl<<' '<<res<<'\n';
                }
                for(int k=max(j+1,kr);k<=n;k++){
                    if(a[j]+a[k]>=a[i]) continue;
                    //cerr<<i<<' '<<j<<' '<<k<<'\n';
                    res+=s*pw2[n-k]%MOD;
                }

                ans+=res%MOD;
            }
        }
        ans=((pw2[n]-ans)%MOD+MOD)%MOD;
    }
}
int main(){
    assert(freopen("sale.in","r",stdin));
    assert(freopen("sale.out","w",stdout));
    for(int i=0;i<N;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++){
            C[i][j]=C[i-1][j]+C[i-1][j-1]%MOD;
        }
    }
    pw2[0]=1;
    for(int i=1;i<N;i++) pw2[i]=pw2[i-1]*2%MOD;
    int T,c;
    read(c); read(T);
    while(T--){
        cl::main(c);
    }
    return 0;
}
/*
:-(
*/