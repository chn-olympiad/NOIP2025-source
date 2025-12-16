#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<int,ll> pil;
typedef pair<ll,int> pli;
typedef pair<ll,ll> pll;
template<typename T>
void chkmin(T &x,const T &y){x=min(x,y);}
template<typename T>
void chkmax(T &x,const T &y){x=max(x,y);}
const int inf=0x3f3f3f3f;
const ll infll=0x3f3f3f3f3f3f3f3f;
const int MOD=998244353;
void add(int &x,int y){
    x+=y;
    if(x>=MOD) x-=MOD;
}
int qpow(int a,ll b){
    int mul=1;
    while(b){
        if(b&1) mul=(ll)mul*a%MOD;
        a=(ll)a*a%MOD,b>>=1;
    }
    return mul;
}
const int N=5005;
int pw[N];
int n,m,a[N],w[N],ans=0;
ll dp[N<<1];
pii tmp[N];
void __INIT__(){
    pw[0]=1;
    for(int i=1;i<N;i++) pw[i]=(pw[i-1]<<1)%MOD;
}
bool cmp(pii x,pii y){
    if(x.first!=y.first) return x.first>y.first;
    if(a[x.second]!=a[y.second]) return a[x.second]>a[y.second];
    return x.second<y.second;
}
void dfs(int i){
    if(i>n){
        for(int j=1;j<=n;j++) tmp[j]={a[j]*2/w[j],j};
        sort(tmp+1,tmp+n+1,cmp);
        int c=0;
        ll s=0;
        for(int j=0;j<=m;j++) dp[j]=0;
        for(int i=1;i<=n;i++){
            if(c+w[tmp[i].second]<=m) c+=w[tmp[i].second],s+=a[tmp[i].second];
            for(int j=m;j>=w[i];j--) chkmax(dp[j],dp[j-w[i]]+a[i]);
        }
        if(s==dp[m]) ans++;
        return;
    }
    w[i]=1;
    dfs(i+1);
    w[i]=2;
    dfs(i+1);
}
void __SOLVE__(){
    scanf("%d%d",&n,&m);
    bool flaga=true,flagb=true;
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        if(i>1) flaga&=(a[i]==a[i-1]);
        flagb&=(a[i]>500000000);
    }
    ans=0;
    if(m==(n<<1)-1||flaga){
        printf("%d\n",qpow(2,n));
        return;
    }
    if(m==(n<<1)-2){
        ans=qpow(2,n);
        for(int i=1;i<=n;i++){
            int mn1=a[i],mn2=inf;
            for(int j=1;j<=n;j++) if(j!=i) chkmin(mn2,a[j]);
            if((2*mn1>mn2)^(mn1>=mn2)) add(ans,MOD-1);
        }
        printf("%d\n",ans);
        return;
    }
    if(m==2){
        ans=qpow(2,n);
        sort(a+1,a+n+1,greater<int>());
        for(int i=2;i<=n;i++){
            if(a[1]>=a[i]*2) break;
            for(int j=i+1;j<=n;j++){
                if(a[1]<a[j]*2||a[1]<=a[i]+a[j]) continue;
                add(ans,MOD-pw[n-j]);
            }
        }
        for(int i=2;i<=n;i++) if(a[1]>a[i]&&a[1]<a[i]*2) add(ans,MOD-1);
        printf("%d\n",ans);
        return;
    }
    dfs(1);
    printf("%d\n",ans);
}
int main(){
    #ifndef JZQ
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    #endif
    int T=1;
    scanf("%*d%d",&T);
    __INIT__();
    while(T--) __SOLVE__();
    return 0;
}