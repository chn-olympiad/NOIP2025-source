#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const int N=5007,INF=0x3f3f3f3f,MOD=998244353;
const ll LINF=0x3f3f3f3f3f3f3f3fLL;
int C,T,n,m;
ll a[N];

inline int madd(int a,int b){
    return ((ll)a+b)%MOD;
}
inline int msub(int a,int b){
    return (((ll)a-b)%MOD+MOD)%MOD;
}
inline int mmul(int a,int b){
    return (ll)a*b%MOD;
}
inline int tadd(int &a,int b){
    return a=madd(a,b);
}
inline int tsub(int &a,int b){
    return a=msub(a,b);
}
inline int tmul(int &a,int b){
    return a=mmul(a,b);
}
inline int qpow(int x,int p){
    int ans=1;
    while(p){
        if(p&1) tmul(ans,x);
        tmul(x,x);
        p>>=1;
    }
    return ans;
}
//------------------------------
namespace sol1{
const int N=15;
ll w[N];
pll b[N];
bool tag[N];

bool cmp(pll p1,pll p2){
    if(p1.first!=p2.first) return p1.first>p2.first;
    return a[p1.second]>a[p2.second];
}

void solve(){
    int ans=0;
    for(int s=0;s<(1<<n);s++){
        int sumw=0;
        for(int i=1;i<=n;i++){
            w[i]=((s>>(i-1))&1)+1;
            b[i]={a[i]/w[i],i};
            sumw+=w[i];
        }
        if(sumw<=m){
            ans++;
            continue;
        }
        sort(b+1,b+n+1,cmp);
        /*
        int CT=0;
        if(T==CT){
            for(int i=1;i<=n;i++) cerr<<b[i].second<<' '<<a[b[i].second]<<' '<<w[b[i].second]<<' '<<b[i].first<<endl;
        }
        //*/
        int r=m;
        ll mi1[2]={LINF,LINF};
        memset(tag,0,sizeof(tag));
        for(int i=1;i<=n;i++){
            int p=b[i].second;
            if(r>=w[p]){
                tag[i]=true;
                r-=w[p];
                if(w[p]==1){
                    if(a[p]<mi1[0]) mi1[1]=mi1[0],mi1[0]=a[p];
                    else if(a[p]<mi1[1]) mi1[1]=a[p];
                }
            }
        }
        //if(T==CT) cerr<<r<<' '<<mi1[0]<<' '<<mi1[1]<<endl;//
        if(mi1[0]==LINF){
            //if(T==CT) cerr<<"skip\n\n";//
            ans++;
            continue;
        }
        if(r==0) mi1[0]+=mi1[1];
        bool flag=false;
        for(int i=1;i<=n;i++){
            if(!tag[i]&&a[b[i].second]>mi1[0]){
                flag=true;
                break;
            }
        }
        ans+=!flag;
        //if(T==CT) cerr<<flag<<endl<<endl;//
    }
    printf("%d\n",ans);
}
}
//------------------------------
namespace sol2{
void solve(){
    sort(a+1,a+n+1,greater<ll>());
    int ans=qpow(2,n);
    //case 1 (passed test: greater)
    for(int i=2;i<=n;i++){
        //test: front
        if(!(a[1]/2<a[i])) continue;
        //cerr<<i<<' '<<ans<<endl;//
        tsub(ans,1);
    }
    //case 2
    for(int i=1;i<n;i++){
        //test: front
        if(!(i==1||a[1]/2<a[i])) continue;
        for(int j=i+1;j<=n;j++){
            //count: greater
            ll s=a[i]+a[j],mx2a;
            if(i==1){
                if(j==2) mx2a=a[3];
                else mx2a=a[2];
            }
            else mx2a=a[1];
            if(mx2a<=s) continue; //unnecessary to pick mx2a
            //cerr<<i<<' '<<j<<' '<<ans<<endl;//
            tsub(ans,qpow(2,n-j));
        }
    }
    printf("%d\n",ans);
}
}
//------------------------------
namespace sol3{
void solve(){
    printf("%d",qpow(2,n));
}
}
//------------------------------
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",a+i);
            a[i]<<=1;
        }
        if(n<=10) sol1::solve();
        else if(m==2) sol2::solve();
        else if(m==2*n-1) sol3::solve();
    }
    return 0;
}