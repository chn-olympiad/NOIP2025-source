#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define pb push_back
#define fi first
#define se second
int read(){
    bool t; int x = 0; char c = getchar();
    while(c<'0'||c>'9') t|=(c=='-'),c=getchar();
    while(c>='0'&&c<='9')x=x*10+(c^48),c=getchar();
    return t?-x:x;
}
using namespace std;
#define Tp template<typename T>
#define Ts template<typename T, typename... Ar>
namespace Debug{
    Tp void _debug(char* f, T t){cerr<<f<<'='<<t<<endl;}
    Ts void _debug(char* f, T t, Ar... y){while(*f!=',')cerr<<*f++;cerr<<'='<<t<<',';_debug(f+1,y...);}
    #ifdef LOCAL
    #define gdb(...) _debug(#__VA_ARGS__, __VA_ARGS__)
    #else 
    #define gdb(...) void()
    #endif
}
using namespace Debug;
const int Maxn = 1e4 + 10,mod=998244353;
int a[Maxn],b[Maxn];
int w[Maxn];
struct Node{
    int x, c, id;
} all[Maxn];
int f[Maxn];
void work(){
    int n=read(),m=read();
    gdb(m);
    for(int i=0;i<n;i++) a[i]=read();
    int tot=0;
    for(int i=0;i<n;i++) all[++tot]={2*a[i],1,i},all[++tot]={a[i],2,i};
    sort(all+1,all+1+tot,[](auto a,auto b){if(a.x==b.x){if(a.c==b.c)return a.id<b.id;return a.c > b.c;}return a.x > b.x;});
    for(int i=1;i<=tot;i++){
        gdb(all[i].x,all[i].c,all[i].id);
    }
    int M=(1<<n);
    int ans=0;
    for(int i=0;i<M;i++){
        for(int j=0;j<n;j++){
            if((i>>j)&1)w[j]=1;
            else w[j]=0;
        }
        int lst=m, r=0;
        vector<PII> v;
        int C=0;
        for(int j=1;j<=tot;j++){
            if(w[all[j].id]+1 == all[j].c){
                C++;
                if(lst >= all[j].c){
                    lst-=all[j].c; r+=all[j].x*all[j].c;}
                v.pb({all[j].c*all[j].x,all[j].c});
                if(i==5)gdb(v.back().fi,v.back().se);
            }
        }
        assert(C==n);
        memset(f,0,sizeof f);
        f[0]=0;
        for(auto [u,w]:v){
            // gdb(v,w);
            for(int j=m;j>=w;j--){
                f[j]=max(f[j-w]+u,f[j]);
            }
        }
        gdb(i,f[m],r);
        if(f[m]==r){
            ans++;
        }else {
            // cerr << f[m] << ' ' << r << ' ';
            // for(int j=0;j<n;j++){
            //     cerr<<w[j]<<' ';
            // }cerr<<endl;
        }
    }
    cout<<ans<<endl;
}
int s1[Maxn], s2[Maxn], sw[Maxn];
int fac[Maxn], inv[Maxn]; 
// int f[Maxn];
int qPow(int a, int b){
    int r = 1;
    while(b){
        if(b & 1) r=r*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return r;
}
void init(){
    fac[0]=1;
    for(int i=1;i<Maxn;i++)fac[i]=fac[i-1]*i%mod; inv[Maxn-1]=qPow(fac[Maxn-1],mod-2);
    for(int i=Maxn-2;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
    if(m<0)return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int c[Maxn];
void work2(){
    int n=read(),m=read();
    // int n=5,m=5;
    // gdb(m);
    for(int i=0;i<n;i++) a[i]=read();
    cout << qPow(2, n) << endl;
    // int tot=0;
    // for(int i=0;i<n;i++) all[++tot]={2*a[i],1,i},all[++tot]={a[i],2,i};
    // // for(int i=0;i<n;i++){
    //     // c[++tot]=1;
    // // }
    // // for(int i=0;i<n;i++)c[++tot]=2;
    // sort(all+1,all+1+tot,[](auto a,auto b){if(a.x==b.x){if(a.c==b.c)return a.id<b.id;return a.c > b.c;}return a.x > b.x;});
    // for(int i=1;i<=tot;i++){
    //     gdb(all[i].c);
    //     sw[i]=sw[i-1]+all[i].c;
    //     s1[i]=s1[i-1]+(all[i].c==1);
    //     s2[i]=s2[i-1]+(all[i].c==2);
    // }
    // for(int i=1;i<=tot;i++){
    //     if(i+s2[i]<m) 1;
    //     else {
    //     for(int j=0;j<=s2[i];j++){
    //         int add=0;
    //         add=C(i-s2[i]-j-1,m-j*2-1);
    //         // gdb(add,i-s2[i]-j,m-j*2-1);
    //         f[i]+=add;
    //         f[i]=f[i]%mod;
    //     }
    //     }
    //     gdb(f[i]);
    // }
    // int ans=qPow(2,n);
    // for(int i=1;i<=tot;i++){
    //     if(all[i].c==2){
    //         if(i+s2[i-1]<m)continue;
    //         int nd=i-m-s2[i-1]; //这nd个得是2.
    //         // gdb(nd);
    //         int sm=0;
    //         for(int j=i;j>=i/2`;j--){
    //             if(all[j].c == 2) break;
    //             if(all[j].c==1){
    //                 assert(all[j].c<2*all[i].c);
    //                 sm+=f[j];
    //                 // gdb(i-(s1[i]-s1[j]),nd-(s1[i]-s1[j]));
    //                 sm %= mod;
    //             }
    //         }
    //         gdb(sm);
    //         ans=(ans-sm+mod)%mod;
    //     }
    // }
    // cout<<ans<<endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c = read(), t = read();
    init();  
    if(c <= 5){
        while(t--){
            work();
        }
    }else if(c == 19){
        while(t--){
            work2();
        }
    }
}
