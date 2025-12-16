#include<iostream>
#include<cstdio>
#include<bitset>
#include<algorithm>
#include<queue>
using namespace std;
// 0950 END bigpts pass
// 0940+ eyecao too loud
int n;
#define IFD if(0)
typedef long long ll;
ll m;
// noono, dp is for worth
// but this, every contrib is 1
int x[100005],y[100005];
bitset<100005> iseven;
struct qn{
    int cost,id;
    bool operator < (const qn &b) const{
        return /*a.*/cost>b.cost;
    }
};
struct idsl{
    ll cost;
    int id;
    bool operator < (const idsl &b) const{
        return /* a. */cost<b.cost;
    }
};
priority_queue<qn> q;
idsl buy2[100005];
idsl stx[100005];
ll sstx[100005];
// priority_queue<qnl> b2q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i=1;i<=n;++i){
        scanf("%d%d",x+i,y+i);
        buy2[i]={x[i]+y[i],i};
        stx[i]={x[i],i};
        //b2q.push({buy2[i],i});
        q.push({x[i],i});
    }
    sort(buy2+1,buy2+n+1);
    sort(stx+1,stx+n+1);
    for(int i=1;i<=n;++i){
        sstx[i]=sstx[i-1]+stx[i].cost;
        IFD if(i<=12)printf("%lld -> %lld\n",stx[i].cost,sstx[i]);
    }
    ll ans1=0;
    idsl bt=buy2[1];
    int sp=n;
    IFD printf("%d is best GROUP, cost %lld\n",bt.id,bt.cost);
    ll tc=m/bt.cost; // how many GOURP we can buy
    ans1=tc*2;
    m=m%bt.cost; // leftover(smalll)

    while(sstx[sp]>m)--sp;
    ans1+=sp;

    while(tc>0 && m<sstx[n]){ --tc; m+=bt.cost; } // fullify
    ll ans2=tc*2,tans=0;sp=n;
    while(m>=bt.cost){
        // before using each GROUP,
        // check if leftover solvable
        // by using ODDs pfs
        while(sstx[sp]>m)--sp;
        tans=max(tans,sp+ans2);
        IFD printf("m was %lld then",m);
        m-=bt.cost;
        ans2+=2;
        IFD printf(" %lld ans %lld ta%lld\n",m,ans2,tans);
    }
    printf("%lld\n",max(ans1,tans));
}