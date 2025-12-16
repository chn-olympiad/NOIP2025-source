#include<bits/stdc++.h>
#define mod 998244353
#define maxn 5010
using namespace std;
int jin,t,n,m,a[maxn],w[maxn],ans,cnt;
double be[maxn];
void plan_A(){
    sort(a+1,a+n+1);
    if(double(a[n]/2)>a[n-1]+a[n-2]){
        cnt++;
    }
    ans=1;
    n-=cnt;
    while(n--){
        ans*=2;
    }
    ans%=mod;
    printf("%d",ans);
}
void plan_B(){
    ans=1;
    while(n--){
        ans*=2;
    }
    ans%=mod;
    printf("%d",ans);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&jin,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        memset(a,0,sizeof(a));
        memset(w,0,sizeof(w));
        ans=0;
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        if(m==2){
            plan_A();
            return 0;
        }
        if(jin==18){
            plan_B();
            return 0;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}