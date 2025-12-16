#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
typedef long long ll;
const int P=998244353;
const int N=5e3+5;
int n,m,t,c;
ll dp[N<<1],ans;
struct node {
    ll v,w,id;
    bool operator < (const node &x){
        if (v*x.w!=x.v*w) return v*x.w>x.v*w;
        if (x.w!=w) return w>x.w;
        return id<x.id;
    }
}a[N],b[N];
ll fastpow(ll a,ll b){
    ll res=1;
    while (b){
        if (b&1) res=res*a%P;
        a=a*a%P;
        b>>=1;
    }
    return res;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
		ans=0;
        scanf("%d%d",&n,&m);
        bool flaga=1,flagb=1;
        for (int i=1;i<=n;i++){
            scanf("%lld",&a[i].v),a[i].id=i;
            if (i>1&&a[i].v!=a[i-1].v) flaga=0;
            if (a[i].v<5e8) flagb=0;
        }
        if (flaga){
            printf("%lld\n",fastpow(2,n));
            continue;
        }
        /*if (flagb){
            printf("%lld\n",fastpow(2,n));
            continue;
        }*/
        /*if (m==2){

            continue;
        }*/
        if (m==2*n-1){
            printf("%lld\n",fastpow(2,n));
            continue;
        }
        if (m==2*n-2){
            for (int i=1;i<=n;i++)
                a[i].w=1;
            sort(a+1,a+n+1);
            if (a[n].v*2>=a[n-1].v&&a[n].v!=a[n-1].v) printf("%lld\n",fastpow(2,n)-1);
            else printf("%lld\n",fastpow(2,n));
            continue;
        }
        for (int S=0;S<1<<n;S++){
            memcpy(b,a,sizeof(a));
            for (int i=1;i<=n;i++)
                b[i].w=((S&(1<<(i-1))) ? 2:1);
            sort(b+1,b+n+1);
			for (int j=0;j<=m;j++) dp[j]=0;
            for (int i=1;i<=n;i++)
                for (int j=m;j>=b[i].w;j--)
                    dp[j]=max(dp[j],dp[j-b[i].w]+b[i].v);
            ll tmp=0,tm=m;
            for (int i=1;i<=n;i++)
                if (tm>=b[i].w)
                    tm-=b[i].w,tmp+=b[i].v;
            if (tmp>=dp[m]) ans++;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
