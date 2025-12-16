#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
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
const int Maxn = 1e5 + 10, mod = 998244353;
int a[Maxn],b[Maxn];
struct Node{
    int x, c, id;
} all[Maxn];
PII w1[Maxn], w2[Maxn];
int sw[Maxn],s1[Maxn],s2[Maxn];
int n1[Maxn], f1[Maxn];
int p1[Maxn];
int lm[Maxn];
int qPow(int a, int b){
    int r = 1;
    while(b){
        if(b & 1) r=r*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return r;
}
int mm2[Maxn], f[Maxn];
int fac[Maxn], inv[Maxn]; 
void init(){
    fac[0]=1;
    for(int i=1;i<Maxn;i++)fac[i]=fac[i-1]*i%mod; inv[Maxn-1]=qPow(fac[Maxn-1],mod-2);
    for(int i=Maxn-2;i>=0;i--)inv[i]=inv[i+1]*(i+1)%mod;
}
int C(int n,int m){
    if(m<0)return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void work(){
    int n,m;
    n=read(),m=read();
    for(int i=1;i<=n;i++) a[i]=read();
    int tot=0;
    for(int i=1;i<=n;i++) all[++tot]={2*a[i],1},all[++tot]={a[i],2};
    // for(int i=1;i<=n;i++) w1[i]={a[i]*2.i}, w2[i]={a[i],i};
    // sort(w1+1,w1+1+n);sort(w2+1,w2+1+n);
    sort(all+1,all+1+tot,[](auto a,auto b){if(a.x==b.x){if(a.c==b.c)return a.id<b.id;return a.c > b.c;}return a.x > b.x;});
    for(int i=1;i<=tot;i++){
        sw[i]=sw[i-1]+all[i].c;
        s1[i]=s1[i-1]+(all[i].c==1);
        s2[i]=s2[i-1]+(all[i].c==2);
        if(all[i].c==1)p1[all[i].id]=i;
    }for(int i=1;i<=tot;i++){
        if(all[i].c==1)f1[i]=i;
        else f1[i]=f1[i-1];
    }
    int ans = qPow(2, n);
    for(int i=tot;i>=1;i--){
        if(all[i].c==1)n1[i]=i;
        else n1[i]=n1[i+1];
    }
    int cnt=0;
    int sm=0;
    for(int i=1;i<=tot;i++){
        int _1=s1[i]-2*s2[i],_2=s2[i];
        if(i < m - 2) continue;
        for(int j=0;j<=s2[i];j++){
            int c=i;
            c=i-j;
            int gx=C(s2[i],j);
            int lst=i+2-m-j;
            gx=gx*C(s1[i]-2*s2[i], lst) % mod;
            mm2[i]=(mm2[i]+gx) % mod;
        }
        gdb(mm2[i]);
    }
    for(int i=1;i<=tot;i++){
        for(int j=i+2;j<=tot;j++){
            if(all[i].c==1&&all[j].c==1){
                for(int k=i+1;k<=j;k++){
                    if(all[k].c==2){
                        if(p1[all[k].id]<i){

                        }
                    }
                }
            }
        }
    }
}
signed main(){
    int c,t;
    init();
    c=read(),t=read();
    while(t--){
        work();
    }
}
//哎哎哎我怎么这个都算不来。
//我是废物，