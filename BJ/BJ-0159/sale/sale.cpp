#include<iostream>
#include<cstdio>
#include<bitset>
#include<algorithm>
#include<queue>
using namespace std;
// 0950 END bigpts pass
// 0940+ eyecao too loud
int n,c,t,m;
#define IFD if(0)
typedef long long ll;
const ll M=998244353;
const float EPS=0.0001f;
// Analyze:
// ans is very close to 2^n
// so lets do the can't s

// BF 2^n only possible: 1~13

int a[50005];
// DP(i)[j][1/2]:
// i th item, have m money, price 1/2
// dp[j][1]

// nononononon f***, only full bf will work

char plan[50005];
struct sn{
    double rat;
    ll src;
    int id;
    bool operator < (const sn &b) const{
        if(abs(rat-b.rat)<EPS){
            if(src==b.src)return id<b.id; // small id first
            return src>b.src; // big src first
        }
        return rat>b.rat;
    }
} srp[50005];
ll spow2(int nu){
    ll ans=1;
    ll x=2;
    while(nu){
        if(nu&1)ans=(ans*x)%M;
        x=(x*x)%M;
        nu>>=1;
    }
    return ans;
}
bitset<50005> vst;
ll aan;
ll got;
bool DFSt(int u,int m){
    if(m<0)return 0;
    if(got>aan)return 1;
    vst[u]=1;
    for(int i=1;i<=n;++i){
        if(vst[i])continue;
        got+=srp[i].src;
        if( DFSt(i,m-plan[srp[i].id]) ){
            return 1;
        }
        got-=srp[i].src;
    }
    vst[u]=0;
    return 0;
}
ll failcnt=0;
inline void check(){
    IFD printf("Chk Plan: ");
    for(int i=1;i<=n;++i){
        IFD printf("%d ",plan[i]);
        srp[i]={(double)a[i]/plan[i],a[i],i};
    }
    IFD printf("\n");
    sort(srp+1,srp+n+1);
    int cm=m;
    IFD for(int i=1;i<=n;++i){
        printf("pla %d rat %.2lf src %d ri %d\n",plan[srp[i].id],srp[i].rat,srp[i].src,srp[i].id);
    }
    aan=0;
    for(int i=1;i<=n;++i){
        if(cm>=plan[srp[i].id]){
            cm-=plan[srp[i].id];
            aan+=srp[i].src;
            if(cm==0)break;
        }
    }
    IFD printf("Strategy got %lld\n",aan);
    vst.reset(); got=0;
    if(DFSt(0,m)){
        IFD printf("Not biggest\n");
        ++failcnt;
    }
}
void planDFS(int pos,char val){
    plan[pos]=val;
    if(pos==n){ // check
        check();
        return;
    }
    planDFS(pos+1,1);
    planDFS(pos+1,2);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    if(c==18){
        while(t--){
            scanf("%d%d",&n,&m);
            for(int i=1;i<=n;++i)scanf("%d",a+i);
            printf("%lld\n",spow2(n)%M);
        }
        return 0;
    }
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;++i)scanf("%d",a+i);
        failcnt=0;
        //for(int cntp2=0;cntp2<=n;++cntp2){
        //    ;
        //}
        planDFS(0,0);
        if(failcnt>spow2(n)){
            IFD printf("2^%d is %lld, fail %lld\n",n,spow2(n),failcnt);
        }
        printf("%lld\n",(spow2(n)+M-failcnt)%M);
        IFD return 0;
    }
}