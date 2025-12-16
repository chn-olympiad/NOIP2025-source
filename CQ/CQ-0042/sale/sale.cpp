//10:30 52
//11:43 100
#include<bits/stdc++.h>
using namespace std;
#define PII pair<int,int>
#define PLL pair<ll,ll>
#define fi first 
#define se second 
using ll=long long;
#define FILE_NAME "sale"
// #define Judge_Online
// #define TEST_FOR_MS
const int N=5005,mod=998244353;
bool mst;
ll q_pow(ll x,ll b){
    ll c=1;
    while(b){
        if(b&1)   c=c*x%mod;
        x=x*x%mod;b>>=1;
    }
    return c;
}
int c,T;
ll n,m,x,y,power[N],a[N],S[N];
ll ans,fac[N<<1],inv[N<<1];
ll C(ll n,ll m){return (n<m||n<0||m<0)?0:(fac[n]*inv[m]%mod*inv[n-m]%mod);}
void Main(){
    cin>>n>>m;power[0]=1,a[0]=0;ans=0;x=y=0;
    for(int i=1;i<=n;i++)   cin>>a[i],power[i]=power[i-1]*2%mod;
    sort(a+1,a+n+1);
    for(int i=n;i>=1;i--){
        for(int j=0;j<=n;j++)   S[j]=0;
        int p=0;
        for(int j=i-1;j>=1;j--){
            if(a[j]<=a[i]/2){
                p=j;
                break;
            }
        }
        y=0;int q=-1;
        for(int j=i-1;j>=0;j--){       
            if(j>p){
                // int q=lower_bound(a,a+p+1,a[i]-a[j])-a-1;
                while(q<p&&a[q+1]<a[i]-a[j])    q++;
                if(q!=-1&&m-2>=0)  S[q]=(S[q]+C(x+y,m-2-x))%mod;//cerr<<i<<" "<<x<<" "<<tmp[m-2]<<"\n";
                // for(int k=m-1;k>=1;k--)   tmp[k]=(tmp[k]+tmp[k-1])%mod;
                y++;
            }else{
                S[j]=(S[j]+S[j+1])%mod;
                ans=(ans+1ll*power[max(0,j-1)]*S[j]%mod)%mod;
            }
        }
        x++;
        // for(int j=0;j<=m-1;j++) cerr<<dp[j]<<" ";cerr<<"\n";
        // for(int j=0;j<=m-1;j++) tmp[j]=dp[j];
        // for(int j=1;j<=n;j++){
        //     for(int k=m-1;k>=1;k--)   tmp[k]=(tmp[k]+tmp[k-1])%mod;
        //     for(int k=0;k<=m-1;k++) cerr<<tmp[k]<<" ";cerr<<"\n";
        // }
        // cerr<<"\n";
        // cerr<<"ANS: "<<ans<<"\n";
    }
    cout<<(power[n]+mod-ans)%mod<<"\n";
}
bool med;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
#ifndef Judge_Online
#ifndef TEST_FOR_MS
    freopen(FILE_NAME".in","r",stdin);
    freopen(FILE_NAME".out","w",stdout);
#else
    string x;cin>>x;
    freopen((FILE_NAME"/"FILE_NAME+x+".in").c_str(),"r",stdin);
    freopen(FILE_NAME".out","w",stdout);
#endif
#endif
    cerr<<fixed<<setprecision(6)<<abs(&med-&mst)/1024.0/1024.0<<"MB\n";
    double st=clock();
    cin>>c>>T;
    fac[0]=inv[0]=1;
    for(int i=1;i<=10000;i++)   fac[i]=fac[i-1]*i%mod,inv[i]=q_pow(fac[i],mod-2);
    while(T--)  Main();
    cerr<<fixed<<setprecision(6)<<(clock()-st)/CLOCKS_PER_SEC<<"s\n";
}