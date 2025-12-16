#include<bits/stdc++.h>
#define gc getchar
#define pc putchar
#define pb push_back
#define mp make_pair
#define pq priority_queue
#define pck pc(' ')
#define pcn pc('\n')
#define fir first
#define sec second
#define int long long
using namespace std;

int read(){
    int k=1,x=0;
    char ch=gc();
    while(ch!='-' && !isdigit(ch))ch=gc();
    if(ch=='-'){
        k=-1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=gc();
    }
    return k*x;
}

void print(int x){
    if(x<0){
        pc('-');
        x=-x;
    }
    if(x<10){
        pc(x^48);
        return;
    }
    print(x/10);
    pc((x%10)^48);
}

void free(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
}

const int mod=998244353;

int a[5055];
int v[5050];
int dp[5055];
int n,m;

struct Genshin{
    int w,a;//w=2*real_w
    int id;
    bool operator <(const Genshin &o) const{
        if(w==o.w){
            if(a==o.a)return id<o.id;
            return a>o.a;
        }
        return w>o.w;
    }
}r[5050];

int WA(){
    for(int i=1;i<=n;i++){
        r[i].w=a[i]*2/v[i];
        r[i].a=a[i];
        r[i].id=i;
    }
    sort(r+1,r+1+n);
    int mon=m;
    int ret=0;
    for(int i=1;i<=n;i++){
        if(mon==0)break;
        if(mon>=v[r[i].id])mon-=v[r[i].id],ret+=r[i].a;
    }
    return ret;
}
int DP(){
    for(int j=0;j<=m+5;j++)dp[j]=0;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=v[i];j--){
            dp[j]=max(dp[j],dp[j-v[i]]+a[i]);
        }
    }
    int ret=0;
    for(int i=1;i<=m;i++)ret=max(ret,dp[i]);
    return ret;
}

int ans;

void dfs(int dep){
    if(dep>n){
        int ans1=WA(),ans2=DP();
        //cout<<ans1<<' '<<ans2<<endl;
        if(ans1==ans2)ans++;
        return;
    }
    for(int i=1;i<=2;i++){
        v[dep]=i;
        dfs(dep+1);
    }
}

int ksm(int a,int x){
    int res=a,ret=1;
    while(x){
        if(x&1)ret=ret*res%mod;
        x>>=1;
        res=res*res%mod;
    }
    return ret;
}

void solve17(){
    ans=ksm(2,n);
    int min1=2147483647,min2=2147483647;
    for(int i=1;i<=n;i++){
        if(a[i]<=min1)min2=min1,min1=a[i];
        else if(a[i]<min2)min2=a[i];
    }
    //print(min1),pck,print(min2),pck;
    if(min1*2>min2 && min1!=min2)ans=(ans-1+mod)%mod;
}

void solve7(){
    int maxi=0;
    ans=ksm(2,n);
    for(int i=1;i<=n;i++)maxi=max(maxi,a[i]);
    for(int i=1;i<=n;i++){
        if(a[i]*2<=maxi)continue;
        if(maxi==a[i])continue;
        int cnt=0;
        for(int j=1;j<=n;j++){
            if(a[j]+a[i]<maxi)cnt++;
        }
        ans=(ans-ksm(2,cnt)+mod)%mod;
    }
}
signed main(){
    free();
    int testcase=read(),T=read();
    while(T--){
        ans=0;
        n=read(),m=read();
        for(int i=1;i<=n;i++)a[i]=read();
        if((m==1) || (m==2*n-1) || (testcase==18))ans=ksm(2,n);
        else if(testcase==17)solve17();
        else if(m==2)solve7();
        else dfs(1);
        print(ans),pcn;
    }
    return 0;
}

/*
NOIP_2025_rp=inf;
luogu_uid=1038710 AutumnQ
chennie,Zheng_iii,SunJude,Cubber,chenmohan,Sving1024,absi2011,tkhash,moon_set bless me;
LXGOD,TheSky233,rym2008,SNRJ bless me.
Give me 1= Plz.
Password:!noip@Nov29,2025:dream
*/

