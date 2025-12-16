#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int INF=1e9+10;
const int mod=998244353;
struct node{
    double x;
    double pre,now;
};
bool cmp(node aa,node bb){
    if(aa.x>bb.x) return true;
    else{
        if(aa.x==bb.x&&aa.pre>bb.pre) return true;
        return false;
    }
}
int c,T,n,m;
const int maxn=1005;
double a[maxn];
LL dp[maxn];
node b[maxn];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        LL cnt=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=0;i<=(1<<n)-1;i++){
            for(int j=1;j<=n;j++){
                double t;
                if((i>>(j-1))&1){
                    t=1.000;
                }
                else t=2.000;
                b[j].x=a[j]/t,b[j].pre=a[j],b[j].now=t;
            }
            sort(b+1,b+n+1,cmp);
            LL res=0;
            double m_=double(m);
            for(int j=1;j<=n;j++){
                if(b[j].now>m_) continue;
                res+=int(b[j].pre);
                m_-=int(b[j].now);
            }
            for(int i=1;i<=m;i++) dp[i]=0;
            LL max_=0;
            for(int j=1;j<=n;j++){
                for(int V=m;V>=int(b[j].now);V--){
                    dp[V]=max(dp[V],dp[V-int(b[j].now)]+int(b[j].pre));
                    max_=max(max_,dp[V]);
                }

            }
            if(max_==res) cnt=(cnt+1)%mod;
        }
        cout<<cnt<<endl;
    }
    return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 1
62843287 392303206 391963946 382027025 329459919
*/
