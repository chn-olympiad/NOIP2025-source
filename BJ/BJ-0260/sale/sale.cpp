#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
const int N=5005;
const long long MOD=998244353;
int C,T;
long long n,m,a[N],pow2[N],comb[N*2][N*2];
bool cmp(long long x,long long y){return x>y;}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pow2[0]=1;
    for(int i=1;i<=5000;i++)pow2[i]=pow2[i-1]*2%MOD;
    comb[0][0]=1;
    for(int i=1;i<=10000;i++){
        comb[i][0]=1;
        for(int j=1;j<=10000;j++)comb[i][j]=(comb[i-1][j]+comb[i-1][j-1])%MOD;
    }
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        long long ans=0;
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            long long lf=0;
            for(int j=1;j<i;j++){
                if(a[j]>=a[i]*2)lf++;
                else break;
            }
            int k=i+1;
            for(int j=lf+1;j<i;j++){
                while(a[i]+a[k]>=a[j]&&k<=n)k++;
                long long available=n+1-k;
                if(m-1-j>=0)ans+=pow2[available]*comb[i-j-1+lf][m-1-j]%MOD;
            }
        }
        printf("%lld\n",(pow2[n]+MOD-ans)%MOD);
        for(int i=1;i<=n;i++)a[i]=0;;
    }
    return 0;
}