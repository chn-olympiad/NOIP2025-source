#include <stdio.h>
#include <algorithm>
#include <string.h>
#define IOFile "sale"
#define max(a,b) ((a)>(b)?(a):(b))
const int MAXN=5e3+10,MOD=998244353;
int a[MAXN];
struct Node{
    int no,val;
    bool tp;
}v[MAXN<<1];
bool operator<(Node &a ,Node &b){
    return a.val<b.val;
}
int n,m;
long long pow(long long a,int n){
    long long res=1;
    while (n){
        if (n&1) res=(res*a)%MOD;
        res*=res;
        res%=MOD;
        n>>=1;
    }
    return res;
}
// 特殊性质A
void solve2(){
    printf("%lld\n",pow(2,n));
}

int dp[MAXN<<1];
void solve3(){
    memset(dp,0,sizeof dp);
    long long cnt=0;
    for (int msk=0;msk<(1<<n);++msk){
        for (int i=0;i<n;++i){
            for (int j=m;j>=((msk>>i)&1)+1;--j){
                dp[j]=max(dp[j],dp[j-(msk>>i&1)-1]+a[i+1]);
            }
        }
        long long tag=-1;
        for (int j=m;j>=0;--j){
            tag=max(tag,dp[j]);
        }
        //printf("%d\n",tag);
        int real=0;
        for (int i=1;i<=2*n;++i){
            if (((msk>>(v[i].no-1))&1)!=v[i].tp) continue;
            if (((msk>>(v[i].no-1))&1)+1>=m){
                m-=((msk>>(v[i].no-1))&1)+1;
                real+=a[v[i].no];
            }else break;
        }
        if (real==tag) ++cnt;
    }
    printf("%lld",cnt);
}
void solve(){
    bool flg=1;
    scanf("%d%d",&n,&m);
    for (int i=1;i<=n;++i){
        scanf("%d",&a[i]);
        if (i>1&&a[i]!=a[i-1]) flg=0;
        v[i].val=a[i];
        v[i].no=i;
        v[n+i].val=a[i]*2;
        v[n+i].no=i;
        v[n+i].tp=1;
    }
    if (flg){
        solve2();
        return;
    }
    std::sort(v+1,v+2*n+1);
    if (n<=15){
        solve3();
        return;
    }

}

void _main(){
    int c,t;
    scanf("%d%d",&c,&t);
    for (int _=0;_<t;++_){
        solve();
    }
}
int main(){
    #ifdef IOFile
    freopen(IOFile".in","r",stdin);
    freopen(IOFile".out","w",stdout);
    #endif
    _main();
    fclose(stdin);
    fclose(stdout);
    return 0;
}