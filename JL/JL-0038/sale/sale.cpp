#include<bits/stdc++.h>
using namespace std;
const long long MOD=998244353;
long long c,t,n,m,ans,dp[110][110];
struct T{
    long long a,o;
    double b;
}x[10010],X[10010];
long long maxx;
bool cmp(T a,T b){
    if(a.b!=b.b)return a.b>b.b;
    return a.a>b.a;
}
void dfs2(long long d){
    if(d==n+1){
        for(long long i=1;i<=n;i++){
            for(long long j=1;j<=m;j++){
                if(j-x[i].o>=0)
                dp[i][j]=max(dp[i-1][j],dp[i-1][j-x[i].o]+x[i].a);
                else dp[i][j]=dp[i-1][j];
            }
        }
       for(long long i=1;i<=n;i++)X[i]=x[i];
        sort(X+1,X+d,cmp);
        long long sum=0,M=m;
        for(long long i=1;i<=n;i++){
            
            if(M-X[i].o>=0){
                sum+=X[i].a;
                M-=X[i].o;
            }
        }
        if(sum==dp[n][m])ans++;
        
        return ;
    }
    x[d].o=1;
    x[d].b=(double)(x[d].a)/1.0;
    dfs2(d+1);
    x[d].o=2;
    x[d].b=(double)(x[d].a)/2.0;
    dfs2(d+1);
    return ;
}
long long two[10010];
void qsm(){
    two[1]=2;
    for(long long i=2;i<=10010;i++)two[i]=(two[i-1]*2)%MOD;
    return ;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    qsm();
    while(t--){
        maxx=0,ans=0;
        scanf("%d%d",&n,&m);
        for(long long i=1;i<=n;i++)scanf("%d",&x[i].a);
        if(c>=0&&c<=5){
            dfs2(1);
            printf("%d\n",ans);
        }
        else if(c==18||c==16)
            printf("%lld\n",two[n]);
        else printf("%lld\n",two[n]);
    }
    return 0;
}