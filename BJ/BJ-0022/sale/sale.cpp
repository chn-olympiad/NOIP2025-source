#include <bits/stdc++.h>
#define il inline
using namespace std;
typedef long long ll;
const ll mod=998244353;
il int read(){
    int x=0,c=getchar();
    while(!isdigit(c)) c=getchar();
    while(isdigit(c)) x=x*10+c-48,c=getchar();
    return x;
}
il void del(ll &x,ll y){x=(x<y?x-y+mod:x-y);}
const int N=5005;
int sid,T,n,m,a[N],b[N],c[N];ll pw[N],ans,C[N][N];
il int cmp(int x,int y){return x>y;}
int x,y,z;ll u,v,w;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&sid,&T);
    for(int i=0;i<N;++i) C[i][0]=1;
    for(int i=1;i<N;++i)
        for(int j=1;j<=i;++j)
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
    while(T--){
        scanf("%d%d",&n,&m);pw[0]=1;for(int i=1;i<=n;++i) pw[i]=pw[i-1]*2ll%mod;
        for(int i=1;i<=n;++i) a[i]=read();
        sort(a+1,a+1+n,cmp);
        //for(int i=1;i<=n;++i) printf("%d ",a[i]);puts("");
        ll ans=pw[n];
        x=0;
        for(int i=1;i<=n;++i){
            while(x<n && a[x+1]>=2*a[i]) ++x;
            b[i]=x;
        }
        for(int i=1;i<=n;++i){
            if(i==1) c[i]=0;
            else c[i]=(a[i]==a[i-1]?c[i-1]:i-1);
        }
        for(int i=1;i<=n;++i){
            int p=n+1;
            for(int j=c[i];j>b[i];--j){
                while(p>i+1 && a[i]+a[p-1]<a[j]) --p;
                //p=n+1;
                //for(int v=i+1;v<=n;++v) if(a[v]<a[j]-a[i]){p=v;break;}
                /*for(int u=0;u<j;++u){
                    if(2*u+j-1-u>m-2) continue;
                    //if(i==4 && j==3) printf("*** %d %d\n",m-2-2*u,j-1-u);
                    w=C[j-1][u]*C[i-1-j][(m-2-2*u)-(j-1-u)]%mod;
                    del(ans,w*pw[n-p+1]%mod);
                }*/
                if(i-2>=0 && m-1-j>=0 && i-2>=m-1-j) del(ans,pw[n-p+1]*C[i-2][m-1-j]%mod);
            }
        }
        printf("%lld\n",ans);
    }


    return 0;
}
