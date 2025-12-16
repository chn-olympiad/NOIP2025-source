#include<bits/stdc++.h>
using namespace std;
#define REP(i,a,n) for(int i=(a);i<=(n);i++)
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
const int MOD=998244353;
int a[5010];
long long c[5010][5010],pre[5010][5010],pw[5010];
bool cmp(int x,int y){return x>y;}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,t;
    scanf("%d%d",&C,&t);
    c[0][0]=1;
    REP(i,0,5000){
        if(i%2==0)a[i]=1;
    }
    pw[0]=1;
    a[0]=2e9;
    REP(i,1,5000){
        c[i][0]=pre[i][0]=1;
        pw[i]=pw[i-1]*2%MOD;
        REP(j,1,5000){
            c[i][j]=c[i-1][j-1]+c[i-1][j];
            if(j==1)pre[i][j]=c[i][j];
            else pre[i][j]=pre[i][j-2]+c[i][j];
        }
    }
    while(t--){
        long long ans=0;
        int n,m;
        scanf("%d%d",&n,&m);
        REP(i,1,n){
            scanf("%d",&a[i]);
        }
        sort(a+1,a+n+1,cmp);
        int cnt=1;
        REP(i,1,n){
            while(a[cnt]>=2*a[i])cnt++;
            if(m<=2*i-2)ans=(ans+pre[i-1][m-cnt-1])%MOD;
            int rnt=cnt-1;
            REP(j,i+1,n){
                while(a[rnt+1]>a[i]+a[j]){
                    rnt++;
                    if(m-rnt-1>=0)ans=(ans+c[i-rnt+cnt][m-rnt-1])*(pw[n-j+1]-1)%MOD;
                }
            }
        }
        printf("%lld\n",(pw[n]+MOD-ans)%MOD);
    }
    return 0;
}