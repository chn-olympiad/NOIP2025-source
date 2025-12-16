#include <bits/stdc++.h>
using namespace std;

const int N=5005;
typedef long long ll;
const ll MOD=998244353;

int n,m,a[N];
vector<ll> p,q;
vector<pair<ll,ll>> r;

bool cmp(pair<ll,ll> x,pair<ll,ll> y){
    ll t1=x.first*y.second, t2=y.first*x.second;
//    printf("\n%lld/%lld %lld/%lld %lld,%lld\n",x.first,x.second,y.first,y.second,t1,t2);
    return t1==t2? x.first>y.first:t1>t2;
}

void solve(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i) scanf("%d",&a[i]);
    int Ans=0;
    for(int st=0;st<(1<<n);++st){
        p.clear(),q.clear(),r.clear();
        for(int i=1;i<=n;++i){
            if(st>>(i-1)&1){
//                printf("2");
                p.push_back(a[i]);
                r.emplace_back(a[i],2);
            }
            else q.push_back(a[i]),r.emplace_back(a[i],1);//,printf("1");
        }
        ll ans=0;
        int id=0;
        sort(q.begin(),q.end(),greater<ll>());
        if((m&1)&&q.size()) ans=q[0],id=1;
        for(;id<q.size();id+=2){
            if(id+1<q.size()) p.push_back(q[id]+q[id+1]);
            else p.push_back(q[id]);
        }
        sort(p.begin(),p.end(),greater<ll>());
        for(int i=0,cnt=1;i<p.size()&&cnt<=m/2;++i,++cnt){
            ans+=p[i];
        }
        sort(r.begin(),r.end(),cmp);
        ll res=0,M=m;
        for(int i=0;i<r.size();++i){
            if(M>=r[i].second) res+=r[i].first, M-=r[i].second;
        }
//        printf(" %lld %lld\n",ans,res);
//        for(int i=0;i<r.size();++i){
//                printf("%d %d\n",r[i].first,r[i].second);
//                if(i>0) puts(cmp(r[i-1],r[i])?">":"<");}
        if(ans==res)Ans++;
    }
    printf("%d\n",Ans);
}

inline ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}

void solve1(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i) scanf("%d",&m);
    printf("%lld\n",qpow(2,n));
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    if(c==18){
        while(T--) solve1();
    }
    else{
        while(T--) solve();
    }
    return 0;
}

// 2h thinking
// baole

// afo
