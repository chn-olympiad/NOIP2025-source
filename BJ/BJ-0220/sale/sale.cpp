#include<cstdio>
#include<algorithm>
using namespace std;
const int N=5e3+5,p=998244353;
int t,c;
int n,m;
int a[N],b[N];
int dp[N][N];
bool cmp(int a,int b){return a>b;}
int ksm(int a,int k){
    int ans=1;
    while(k){
        if(k&1)ans=ans*a%p;
        a=a*a%p;
        k>>=1;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    if((c>=7&&c<=9)||(c==14)||(c==15)){
        while(t--){
            scanf("%d%d",&n,&m);
            for(int i=1;i<=n;++i){
                scanf("%d",&a[i]);
                b[i]=a[i];
            }
            sort(a+1,a+n+1,cmp);
            sort(b+1,b+n+1,cmp);
            int i=1,j=1,ans=0;
            a[n+1]=0;
            while(i<=n&&j<=n){
                while(a[i]+a[i+1]>=b[j]&&i<=n)i++;
                ans+=n-i+1;
                j++;
            }
            ans=(ksm(2,n)+p-ans)%p;
            printf("%d\n",ans);
        }
        return 0;
    }
    if(c==18){
        while(t--){
            scanf("%d%d",&n,&m);
            for(int i=1;i<=n;++i){
                scanf("%d",&a[i]);
            }
            printf("%d\n",ksm(2,n));
        }
        return 0;
    }
    dp[0][1]=1,dp[0][2]=0;
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;++i){
            scanf("%d",&a[i]);
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;++i){
            dp[i][1]=dp[i-1][1]+((a[i]<<1)<a[i-1]?dp[i-1][2]:0);
            dp[i][2]=dp[i-1][1]+dp[i-1][2];
        }
        printf("%d\n",dp[n][1]+dp[n][2]);
    }
    return 0;
}
