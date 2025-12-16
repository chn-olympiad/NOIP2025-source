// wei shen me wo bu hui t2,tiao le

#include<bits/stdc++.h>
#define int long long 
#define ent putchar('\n')
#define sp putchar(' ')
#define pii pair<int,int>
#define dbg puts("----------------qaqqaqaqaqaq----------------")
#define fi first
#define se second
using namespace std;
const int mod=998244353;
int read(){int x;scanf("%lld",&x);return x;}
void write(int x){printf("%lld",x);}
const int N=5e3+10,RN=5e3;
int c,T,n,m,ans;
pii a[N];
int fac[N],ifac[N];
int f[N][N]; // 共 i 个 1/2 凑出 j 的方案数
inline int qpow(int x,int y){int res=1;while(y){if(y&1) res=res*x%mod;x=x*x%mod;y>>=1;}return res;}
inline int inv(int x){return qpow(x,mod-2);}
void init(){
    f[0][0]=1;
    for(int i=1;i<=RN;i++){
        for(int j=1;j<=RN;j++){
            f[i][j]=(f[i][j]+f[i-1][j-1])%mod;
            if(j>1) f[i][j]=(f[i][j]+f[i-1][j-2])%mod;
        }
    }
    fac[0]=ifac[0]=1;
    for(int i=1;i<=RN;i++) fac[i]=fac[i-1]*i%mod;
    ifac[RN]=inv(fac[RN]);
    for(int i=RN-1;i>=1;i--) ifac[i]=ifac[i+1]*(i+1)%mod;
    return;
}
inline int C(int x,int y){return fac[x]*ifac[y]%mod*ifac[x-y]%mod;}
inline int A(int x,int y){return fac[x]*ifac[x-y]%mod;}
signed main(){
    // freopen("sale.in","r",stdin);
    // freopen("sale.out","w",stdout);
    init();
    c=read(),T=read();
    while(T--){
        n=read(),m=read();ans=0;
        for(int i=1;i<=n;i++){
            a[i].fi=read();a[i].se=i;
        }
        sort(a+1,a+n+1);
        for(int i=3;i<=n;i++){
            int val=a[i].fi,id=a[i].se;
            int tmp=(val+1)/2,idx=i;
            for(int j=i-1;j>=1;j--){
                if(tmp<=a[j].fi) idx=j;
            }
            if(idx==i) continue;
            for(int j=i-1;j>=idx;j--){
                int tmp2=val-a[j].fi;
                for(int k=j-1;k>=0;k--){
                    if(a[k].fi<tmp2){
                        int cnt1=i-1-j,cnt2=max(k-1,0ll);
                        int res=qpow(2,cnt2),tmp3=0;
                        int idx2=n+1;
                        for(int l=n;l>=i;l--){
                            if(2*val<=a[l].fi) idx2=l;
                        }
                        int qaq=n-idx2+1;
                        cnt1+=(idx2-i-1);
                        for(int l=0;l<=cnt1;l++){
                            // write(qaq),sp,write(f[qaq][m-l-2]),sp;
                            tmp3=(tmp3+C(cnt1,l)*f[qaq][m-l-2]%mod)%mod;
                        }
                        tmp3=tmp3*res%mod;
                        // write(tmp3),dbg;
                        ans=(ans+tmp3)%mod;
                    }
                }
            }
        }
        ans=(qpow(2,n)-ans+mod)%mod;
        write(ans),ent;
    }
    return 0;
}

// #include<bits/stdc++.h>
// #define int long long 
// #define ent putchar('\n')
// #define sp putchar(' ')
// #define pii pair<int,int>
// #define dbg puts("----------------qaqqaqaqaqaq----------------")
// #define fi first
// #define se second
// using namespace std;
// const int mod=998244353;
// int read(){int x;scanf("%lld",&x);return x;}
// void write(int x){printf("%lld",x);}
// const int N=5e3+10,RN=5e3;
// int c,T,n,m,ans;
// pii a[N];
// int fac[N],ifac[N];
// int f[N][N]; // 共 i 个 1/2 凑出 j 的方案数
// inline int qpow(int x,int y){int res=1;while(y){if(y&1) res=res*x%mod;x=x*x%mod;y>>=1;}return res;}
// inline int inv(int x){return qpow(x,mod-2);}
// void init(){
//     f[0][0]=1;
//     for(int i=1;i<=RN;i++){
//         for(int j=1;j<=RN;j++){
//             f[i][j]=(f[i][j]+f[i-1][j-1])%mod;
//             if(j>1) f[i][j]=(f[i][j]+f[i-1][j-2])%mod;
//         }
//     }
//     fac[0]=ifac[0]=1;
//     for(int i=1;i<=RN;i++) fac[i]=fac[i-1]*i%mod;
//     ifac[RN]=inv(fac[RN]);
//     for(int i=RN-1;i>=1;i--) ifac[i]=ifac[i+1]*(i+1)%mod;
//     return;
// }
// inline int C(int x,int y){return fac[x]*ifac[y]%mod*ifac[x-y]%mod;}
// inline int A(int x,int y){return fac[x]*ifac[x-y]%mod;}
// struct node{
//     int x,id,val,w;
// }qaq[N];
// inline bool cmp(const node &x,const node &y){return x.val==y.val?(x.x==y.x?x.id<y.id:x.x>y.x):x.val>y.val;}
// signed main(){
//     freopen("sale2.in","r",stdin);
//     freopen("sale2.out","w",stdout);
//     init();
//     c=read(),T=read();
//     while(T--){
//         n=read(),m=read();ans=0;
//         for(int i=1;i<=n;i++){
//             a[i].fi=read();a[i].se=i;
//         }
//         for(int i=0;i<(1<<n);i++){
//             for(int j=1;j<=n;j++){
//                 qaq[j].x=a[j].fi;
//                 qaq[j].id=a[j].se;
//                 if((1<<j-1)&i){
//                     qaq[j].val=qaq[j].x*2;
//                     qaq[j].w=1;
//                 }
//                 else{
//                     qaq[j].val=qaq[j].x;
//                     qaq[j].w=2;
//                 }
//             }
//             sort(qaq+1,qaq+n+1,cmp);
//             // for(int i=1;i<=n;i++){
//             //     write(qaq[i].w),sp;
//             // }
//             // ent;
//             // for(int i=1;i<=n;i++){
//             //     write(qaq[i].x),sp;
//             // }
//             // dbg;
//             bool chk=1;
//             int tmp=m,lst=0;
//             for(int j=1;j<=n;j++){
//                 if(tmp-qaq[j].w>=0){
//                     tmp-=qaq[j].w;
//                 }
//                 if(qaq[j].w==2){
//                     if(tmp-qaq[j].w==-1&&lst){
//                         int nxt=0,sum=qaq[lst].x;
//                         for(int k=j+1;k<=n;k++){
//                             if(qaq[k].w==1){
//                                 nxt=k;
//                                 break;
//                             }
//                         }
//                         // if(nxt==0) continue;
//                         sum+=qaq[nxt].x;
//                         if(sum<qaq[j].x){
//                             chk=0;
//                             break;
//                         }
//                     }
//                 }
//                 else{
//                     lst=j;
//                 }
//                 if(tmp==0||chk==0) break;
//             }
//             ans+=chk;
//         }
//         // ans=(qpow(2,n)-ans+mod)%mod;
//         write(ans),ent;
//     }
//     return 0;
// }