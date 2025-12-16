#include<bits/stdc++.h>
#define ll long long
#define fr(i,j,k) for(int i=j;i<=k;++i)
#define rf(i,j,k) for(int i=j;i>=k;--i)
#define pii pair<int,int>
#define mk make_pair
using namespace std;
inline int read(){
    int x=0;
    bool f=0;
    char c=getchar();
    while(!isdigit(c)) f|=(c=='-'),c=getchar();
    while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return f?-x:x;
}
inline void write(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
inline void writepl(int x){write(x);putchar(' ');}
inline void writeln(int x){write(x);putchar('\n');}
const int Maxn=1e4+10,Maxm=5e3+10;
int sum[Maxn][2];
int a[Maxn];
int n,k;
int C[Maxm][Maxm];
struct node{
    int val;
    int id;
    int chs;
}e[Maxn];
inline bool cmp(node a,node b){
    if(a.val*b.chs==a.chs*b.val) return a.val>b.val;
    return a.val*b.chs>a.chs*b.val;
}
const int mod=998244353;
int pw[Maxn];
int id1[Maxn];
inline void add(int &x,int y){x+=y;if(x>=mod) x-=mod;}
inline int Add(int x,int y){x+=y;if(x>=mod) x-=mod;return x;}
inline int ksm(int x,int y=mod-2){
    int sum=1;
    while(y){
        if(y&1) sum=1ll*sum*x%mod;
        y=y/2;x=1ll*x*x%mod;
    }return sum;
}
inline int getsum1(int l,int r){
    int nd=(k-1)-sum[id1[e[r].id]][0];
    int s=sum[l][0]-2;
    // cout<<"*"<<l<<' '<<r<<' '<<nd<<' '<<s<<' '<<C[s][nd]<<endl;
    if(0<=nd && nd<=s) return C[s][nd];
    return 0;
}
inline void work(){
    n=read();k=read();
    pw[0]=1;fr(i,1,n) pw[i]=Add(pw[i-1],pw[i-1]);
    fr(i,1,n) a[i]=read();
    if(k==1){writeln(ksm(2,n));return;}
    fr(i,1,n) e[2*i-1]=(node){a[i],i,1},e[2*i]=(node){a[i],i,2};
    sort(e+1,e+2*n+1,cmp);
    fr(i,1,2*n){
        sum[i][0]=sum[i-1][0],sum[i][1]=sum[i-1][1];
        sum[i][e[i].chs-1]++;
    }
    fr(i,1,2*n) if(e[i].chs==1) id1[e[i].id]=i;
    sum[2*n+1][0]=n+1;e[2*n+1].val=0;
    int ans=0;
    // getsum1(2,3);exit(0);
    // fr(i,1,2*n) cout<<e[i].val<<' '<<e[i].chs<<endl;
    // puts("---------------------");
    fr(i,1,2*n){
        if(e[i].chs==2) continue;
        int j=i+1;
        while(j<=2*n && e[j].chs==1) ++j;
        if(j>2*n) break;
        int l=j+1;
        // cout<<i<<' '<<j<<endl;
        while(l<=2*n){
            if(e[l].chs==2) ++l;
            else if(e[l].val+e[i].val>=e[j].val) ++l;
            else break;
        }
        if(e[j].val>e[l].val+e[i].val) {
            int nd=(k-1)-sum[id1[e[j].id]][0];
            int s=sum[i][0]-2;
            if(0<=nd && nd<=s) add(ans,1ll*C[s][nd]*pw[n-sum[l][0]+1]%mod);
            ++j;
        }
        else continue;
        // cout<<i<<' '<<j-1<<' '<<l<<' '<<endl;
        while(1){
            while(j<=2*n && e[j].chs==1) ++j;
            if(j>2*n) break;
            while(l<=2*n){
                if(e[l].chs==2) ++l;
                else if(e[l].val+e[i].val>=e[j].val) ++l;
                else break;
            }
            if(e[j].val>e[l].val+e[i].val){
                int nd=(k-1)-sum[id1[e[j].id]][0];
                int s=sum[i][0]-2;
                if(0<=nd && nd<=s) add(ans,1ll*C[s][nd]*pw[n-sum[l][0]+1]%mod);
                ++j;
            }
            else break;
        }
        // cout<<i<<' '<<ans<<endl;
    }ans=Add(ksm(2,n),mod-ans);
    writeln(ans);
}
inline void into(int N=5e3){
    C[0][0]=1;
    fr(i,1,N){
        C[i][0]=1;
        fr(j,1,i) C[i][j]=Add(C[i-1][j],C[i-1][j-1]);
    }
    // cout<<"***"<<C[1][0]<<endl;
}
inline void init(){
    into();
    int tp=read();int t=read();
    while(t--) work();
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    return 0;
}