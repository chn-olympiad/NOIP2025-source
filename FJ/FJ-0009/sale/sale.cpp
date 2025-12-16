#include <bits/stdc++.h>
using namespace std;
const int N=5100,mod=998244353;
int n,m;
int a[N];
int C[N][N];
int pw[N];
void init(){
    n=5000;
    for(int i=0;i<=n;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++)
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
    }
    pw[0]=1;
    for(int i=1;i<=n;i++)
        pw[i]=2*pw[i-1]%mod;
}
void solve(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%d",&a[i]);
    sort(a+1,a+n+1,[](const int x,const int y){
        return x>y;
    });
    int ans=pw[n];
    for(int i=2;i<=n;i++){
        int cnt=0;
        for(int j=1,k=n+1;j<i;j++){
            while(k>1&&a[j]+a[k-1]<a[i])
                k--,cnt++;
            if(a[j]>=a[i])
                continue;
            int x=m-2-(i-2)-(i-j-1);
            if(0<=x&&x<j)
                ans=(ans-1ll*C[j-1][x]*pw[cnt])%mod;
        }
    }
    for(int i=1;i<=n;i++){
        int cnt=0;
        for(int j=i+1,k=n+1;j<=n;j++){
            while(k>1&&a[j]+a[k-1]<a[i])
                k--,cnt++;
            if(2*a[j]<=a[i])
                break;
            if(a[j]>=a[i])
                continue;
            int p=m-2-(i-1);
            if(0<=p&&p<=n)
                ans=(ans-1ll*C[(i-1)+(j-i-1)][p]*pw[cnt])%mod;
        }
    }
    ans=(ans+mod)%mod;
    printf("%d\n",ans);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    int cid,T;
    scanf("%d%d",&cid,&T);
    while(T--)
        solve();
    return 0;
}