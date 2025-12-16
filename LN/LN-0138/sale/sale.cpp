#include <bits/stdc++.h>
using namespace std;
const int P=998244353;
int n,m,a[5005],now[5005];
long long f2[5005],C[5005][5005];
inline bool cmp(int x,int y){
    return x>y;
}
inline void solve(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        now[i]=i+1;
    }
    sort(a+1,a+n+1,cmp);
    long long ans=0;
    for(int i=1;i<=min(n,m-1);i++){
        //c1=i-1
        int x=n+1;
        for(int j=i+1;j<=n;j++){
            if(a[j]*2<=a[i]){
                x=j;
                break;
            }
        }
        for(int j=i+1;j<x;j++){
            //this=j
            //c2=j-i-1
            while(now[j]<=n&&a[j]+a[now[j]]>=a[i]){
                now[j]++;
            }
            if(a[j]<a[i]&&j>=m-i+1){
                ans+=f2[n-max(now[j],x)+1]*C[j-2][m-i-1]%P;
            }
        }
    }
    ans%=P;
    printf("%lld\n",(f2[n]-ans+P)%P);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    f2[0]=1;
    for(int i=1;i<=5000;i++){
        f2[i]=f2[i-1]*2%P;
    }
    C[0][0]=1;
    for(int i=1;i<=5000;i++){
        C[i][0]=1;
        for(int j=1;j<=5000;j++){
            C[i][j]=C[i-1][j]+C[i-1][j-1];
            if(C[i][j]>=P)
                C[i][j]-=P;
        }
    }
    int C,T;
    cin>>C>>T;
    while(T--){
        solve();
    }

    return 0;
}
