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
const int N=100005;
int n;
ll m;
pii c[N];
bool cmp(pii x,pii y){
    if(x.first+x.second!=y.first+y.second) return x.first+x.second<y.first+y.second;
    return x.first>y.first;
}
void __INIT__(){}
void __SOLVE__(){
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%d%d",&c[i].first,&c[i].second);
    sort(c+1,c+n+1,cmp);
    ll ans=0;
    priority_queue<int,vector<int>,greater<int>> pq;
    for(int i=2;i<=n;i++) pq.push(c[i].first);
    int s=c[1].first+c[1].second;
    for(int i=0;i<=n;i++){
        ll tmp=m/s*2;
        if(m%s>=c[1].first) tmp++;
        chkmax(ans,i+tmp);
        if(pq.empty()||m<pq.top()) break;
        m-=pq.top(),pq.pop();
    }
    printf("%lld\n",ans);
}
int main(){
    #ifndef JZQ
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    #endif
    int T=1;
    __INIT__();
    while(T--) __SOLVE__();
    return 0;
}