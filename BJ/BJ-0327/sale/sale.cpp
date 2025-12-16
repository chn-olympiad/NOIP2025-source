#include <cstdio>
#include <algorithm>
using namespace std;
struct node{
    long long x;
    long long id;
};
node t[100007];
const long long MOD=998244353;
long long lsh[100007];
long long C[5007][5007],pw[5007],ans,sum[5007][5007];
long long s[10007][2];
long long suan(long long x,long long y){
    if(y>x){
        if((x+y)&1) y=x-1;
        else y=x;
    }
    if(y<0) return 0;
    // printf("%lld %lld\n",x,y);
    return sum[x][y];
}
bool cmp(node x,node y){
    if(x.x==y.x) return x.id>y.id;
    return x.x>y.x;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long cid,T;
    scanf("%lld%lld",&cid,&T);
    pw[0]=1;
    C[0][0]=1;
    sum[0][0]=1;
    for(long long i=1;i<=5000;i++){
        C[i][0]=C[i][i]=1;
        for(long long j=1;j<i;j++){
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%MOD;
        }
        for(long long j=0;j<=i;j++){
            sum[i][j]=C[i][j];
            if(j>=2) (sum[i][j]+=sum[i][j-2])%=MOD;
        }
        pw[i]=pw[i-1]*2%MOD;
    }
    while(T--){
        long long n,m,tot=0;
        ans=0;
        scanf("%lld%lld",&n,&m);
        // m-=2;
        m-=2;
        for(long long i=1;i<=n;i++){
            long long x;
            scanf("%lld",&x);
            t[++tot]=(node){x*2,0};
            t[++tot]=(node){x,1};
        }
        sort(t+1,t+1+2*n,cmp);
        // for(long long i=1;i<=2*n;i++) printf("%lld %lld\n",t[i].x,t[i].id);
        for(long long i=1;i<=2*n;i++){
            s[i][0]=s[i-1][0];
            s[i][1]=s[i-1][1];
            s[i][t[i].id]++;
        }
        t[2*n+1]=(node){0,0};
        s[2*n+1][0]=n;
        for(long long i=1;i<=2*n;i++){
            if(t[i].id==0){
                long long g1=s[i][1];
                long long g2=s[i][0]-s[i][1]-1;
                // printf("gg:%lld %lld\n",g1,g2);
                // if(g1>m || m-g1>g1+g2) continue;
                // printf("%lld\n",i);
                // long long now=C[g1+g2][m-g1];
                long long cnt=0;
                // printf("nwnow:%lld %lld %lld\n",now,g1+g2,m-g1);
                for(long long j=i+1,cur=1;j<=n*2+1;j++){
                    if(t[j].id==0){
                        while(t[cur].x-t[i].x>t[j].x){
                            if(t[cur].id==0 && t[cur].x/2<t[i].x) cnt++;
                            cur++;
                        }
                        // printf("cur:%lld %lld\n",cur,cnt);
                        // if(g1+g2<m-g1-cnt || m-g1-cnt<0) continue;
                        // if()
                        // long long tp=C[g1+g2][m-g1-cnt];
                        // if(m<g1 || m-g1-cnt>g1+g2) continue;
                        // printf("%lld %lld %lld %lld\n",g1,g2,m-g1,cnt);
                        // printf("%lld %lld\n",cur,cnt);
                        long long tp=suan(g1+g2,m-g1);
                        // printf("%lld %lld %lld\n",g1+g2,m-g1,tp);
                        // printf("%lld %lld %lld\n",g1+g2,m-g1,m-g1-cnt);
                        tp-=suan(g1+g2,m-g1-cnt);
                        // if(m>=cnt+g1) tp=tp-C[g1+g2-cnt][m-cnt-g1];
                        // printf("tp:%lld %lld %lld %lld %lld\n",tp,n-s[j][0],cnt,g1+g2,m-g1);
                        // printf("%lld %lld %lld\n",tp*pw[n-s[j][0]],cnt,j);
                        tp+=MOD;
                        tp%=MOD;
                        (ans=ans+tp*pw[n-s[j][0]]%MOD)%=MOD;
                    }
                }
            }
        }
        printf("%lld\n",(pw[n]-ans+MOD)%MOD);
    }
    return 0;
}
// g1+g2,m-g1-cnt-2;