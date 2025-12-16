#include<iostream>
#include<cstdio>
#include<bitset>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;
// 0950 END bigpts pass
// 0940+ eyecao too loud
int n,c,t,m,q;
#define IFD if(0)
typedef long long ll;
typedef unsigned long long ul;
ll spow2(int nu){
    ll ans=1;
    ll x=2;
    while(nu){
        if(nu&1)ans=(ans*x);
        x=(x*x);
        nu>>=1;
    }
    return ans;
}
ll a[10000005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i=1;i<=n;++i)scanf("%d",a+i);
    cin >> q;
    int L,R;
    while(q--){
        ll mxk[10005];
        cin >> L >> R;
        for(int len=L;len<=R;++len){
            for(int l=1;l+len<=n;++l){
                ll key=0;
                for(int i=l;i<=l+len;++i){
                    key+=a[i];
                }
                for(int i=l;i<=l+len;++i){
                    mxk[i]=max(mxk[i],key);
                }
            }
        }
        ul ans=mxk[1];
        for(int i=2;i<=n;++i){
            ul cur=i*mxk[i];
            ans=ans^cur;
        }
        printf("%llu\n",ans);
    }
}
/*


nu=$1
rm candy.in
cp candy${nu}.in candy.in
time ./candy
diff candy.out candy${nu}.ans
#include<iostream>
#include<cstdio>
#include<bitset>
#include<algorithm>
#include<queue>
using namespace std;
int n;
#define IFD if(1)
typedef long long ll;
ll m;
// noono, dp is for worth
// but this, every contrib is 1
int x[100005],y[100005];
bitset<100005> iseven;
struct qn{
    int cost,id;
    bool operator < (const qn &b) const{
        return ost>b.cost;
    }
};
struct idsl{
    ll cost;
    int id;
    bool operator < (const idsl &b) const{
        return ost<b.cost;
    }
};
priority_queue<qn> q;
idsl buy2[100005];
// priority_queue<qnl> b2q;
short cnt[100005];
bool DFS(int u,int m,int ac){
    if(m<0)return 0;
    if(ac>=16){
        printf("FOUND 16\nbacktrace:%d",u);
        return 1;
    }
    for(int i=1;i<=n;++i){
        cnt[i]++;
        if(cnt[i]%2==0){ // even
            if( DFS(i,m-y[i],ac+1) ){
                printf("(%d)<-%d",y[i],u);
                return 1;
            }
        }else{
            if( DFS(i,m-x[i],ac+1) ){
                printf("(%d)<-%d",x[i],u);
                return 1;
            }
        }
        --cnt[i];
    }
    return 0;
}
int main(){
    freopen("candy.in","r",stdin);
    //freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i=1;i<=n;++i){
        scanf("%d%d",x+i,y+i);
        buy2[i]={x[i]+y[i],i};
        //b2q.push({buy2[i],i});
        q.push({x[i],i});
    }
    sort(buy2+1,buy2+n+1);
    ll ans=0;
    idsl bt=buy2[1];
    DFS(0,m,0);
}

#include<iostream>
#include<cstdio>
#include<bitset>
#include<algorithm>
#include<queue>
#include<cmath>
using namespace std;
// 0950 END bigpts pass
// 0940+ eyecao too loud
int n,c,t,m;
#define IFD if(1)
typedef long long ll;
const ll M=998244353;
const double EPS=0.00001f;
// Analyze:
// ans is very close to 2^n
// so lets do the can't s

// BF 2^n only possible: 1~13

int a[50005];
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
    for(int i=1;i<n;++i){
        if(
            (
            cm==1 &&
            plan[srp[i-1].id]==1 &&
            plan[srp[i  ].id]==2 &&
            plan[srp[i+1].id]==1 &&
            srp[i].src>srp[i-1].src+srp[i+1].src
            ) || (
            cm==2 &&
            plan[srp[i-1].id]==1 &&
            plan[srp[i].id]==2 &&
            plan[srp[i+1].id]==1 &&
            plan[srp[i+2].id]==1 &&
            srp[i].src<srp[i+1].src+srp[i+2].src
            )
            // src[i]>src[i-1]+src[i+1]
            //abs(srp[i].rat-srp[i+1].rat)>EPS &&
            //srp[i].src!=srp[i+1].src 
        ){
            ++failcnt;
            IFD printf("======FAILURE======\n");
            return;
        }
        cm-=plan[srp[i].id];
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
void UT(){
    printf("%d %d %d %d",
    spow2(1),
    spow2(2),
    spow2(10),
    spow2(6));
    exit(0);
}
int main(){
    // UT();
    freopen("sale.in","r",stdin);
    //freopen("sale.out","w",stdout);
    cin >> c >> t;
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;++i)scanf("%d",a+i);
        planDFS(0,0);
        printf("%lld\n",(spow2(n)+M-failcnt)%M);
        IFD return 0;
    }
}
*/