#include <bits/stdc++.h>

#define int long long
using namespace std;
const int N = 5e3+5;
int n,m,a[N],d[N],ansnum,dp[N][N];
struct ca{int idx,a,w;double k;} c[N];
void init(){
    memset(c,0,sizeof(c));
    memset(d,0,sizeof(d));
    memset(dp,0,sizeof(dp));
    ansnum = 0;
}
void read(){
    scanf("%lld%lld",&n,&m);
    for(int i = 1;i <= n;i++){
        scanf("%lld",&a[i]);
    }
}
bool cmp(ca t1,ca t2){
    if(t1.k==t2.k){
        if(t1.a==t2.a){
            return t1.idx<t2.idx;
        }else{
            return t1.a>t2.a;
        }
    }else{
        return t1.k>t2.k;
    }
}
void solve2(){
    for(int i = 0;i <= (1<<n)-1;i++){
        for(int j = 0;j <= n-1;j++){
            d[j+1] = (i&(1<<j))>>j;
        }
        for(int j = 1;j <= n;j++){
            c[j].idx = j;c[j].a = a[j];c[j].w = d[j]+1;
            c[j].k = 1.0*a[j]/c[j].w;
        }
        sort(c+1,c+n+1,cmp);
        /*
        /////
        for(int j = 1;j <= n;j++){
            printf("%lld %lld %lld %.2lf\n",c[j].idx,c[j].a,c[j].w,c[j].k);
        }
        printf("\n");
        /////
        */
        for(int j = 1;j <= n;j++){
            for(int k = 1;k <= m;k++){
                if(m-c[j].w>0){
                    dp[j][k] = max(dp[j-1][k],dp[j-1][k-c[j].w]+c[j].a);
                }else{
                    dp[j][k] = dp[j-1][k];
                }
            }
        }
        int tt = m,anss = 0;
        for(int j = 1;j <= n;j++){
            if(tt>=c[j].w){tt-=c[j].w;anss += c[j].a;}
        }
        //printf("%lld %lld\n",dp[n][m],anss);
        if(anss==dp[n][m]){ansnum++;}
        ansnum %= 998244353;
    }
}
void solve(){;}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int cw,t;
    scanf("%lld%lld",&cw,&t);
    while(t--){
        init();
        read();
        if(cw==18){solve();}
        else{solve2();}
        printf("%lld\n",ansnum%998244353);
    }
    return 0;
}