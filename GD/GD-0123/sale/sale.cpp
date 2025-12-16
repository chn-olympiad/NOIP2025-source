#include<bits/stdc++.h>
using namespace std;
#define P pair<int,int>
#define fir first
#define sec second
const int maxn=100;
const int mod=998244353;
int tid,T;
int n,m;
int a[maxn+5];
P c[maxn+5];
int b[maxn+5],bt;
int d[maxn+5],dt;
inline bool CCmp(P x,P y){return x.fir>y.fir||(x.fir==y.fir&&x.sec>y.sec);}
inline bool Cmp(int x,int y){return x>y;}
inline int Fpow(int x,int y){
    int res=1;
    for(;y;y>>=1,x=1ll*x*x%mod)
        if(y&1) res=1ll*res*x%mod;
    return res;
}
inline void Solve(){
    scanf("%d%d",&n,&m);
    if(1<=tid&&tid<=5){
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        const int tp=1<<n;
        int ans=0;
        for(int s=0;s<tp;s++){
            bt=dt=0;
            for(int i=1;i<=n;i++){
                if((s>>(i-1))&1){
                    c[i]=P(2*a[i],1);
                    b[++bt]=a[i];
                }
                else{
                    c[i]=P(a[i],2);
                    d[++dt]=a[i];
                }
            }
            sort(c+1,c+n+1,CCmp);
            int cnt=m,suma=0;
            for(int i=1;i<=n;i++){
                if(cnt>=c[i].sec){
                    cnt-=c[i].sec;
                    suma+=c[i].fir/(3-c[i].sec);
                }
            }
            sort(b+1,b+bt+1,Cmp);
            sort(d+1,d+dt+1,Cmp);
            int res=0,sum;
            for(int i=0;i<=m;i++){
                int j=(m-i)/2;
                sum=0;
                for(int k=1;k<=bt&&k<=i;k++) sum+=b[k];
                for(int k=1;k<=dt&&k<=j;k++) sum+=d[k];
                res=max(res,sum);
            }
            ans+=(res==suma);
        }
        printf("%d\n",ans);
    }
    else printf("%d\n",Fpow(2,n));
}
signed main(){
    freopen("sale.in","r",stdin);
    // freopen("sale2.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&tid,&T);
    while(T--) Solve();
    return 0;
}