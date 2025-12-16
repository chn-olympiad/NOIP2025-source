#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,m2,ans,ans2;
int x[N],y[N];
int usual=2e9;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d%d",x+i,y+i);
        usual=min(usual,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    int zhi=1;
    while(x[zhi]+x[zhi]<=usual){
        m-=x[zhi];
        ans++;
        ans2++;
        zhi++;
    }
    m2=m+x[zhi-1];
    ans2--;
    int num=m/usual;
    m=m-num*usual;
    ans=ans+num+num;
    bool op=false;
    for(int i=zhi;i<=n;i++){
        if(x[i]<=m){
            ans++;
            m-=x[i];
            op=true;
        }
    }

    int num2=m2/usual;
    m2=m2-num2*usual;
    ans2=ans2+num2+num2;
    bool op2=false;
    for(int i=zhi;i<=n;i++){
        if(x[i]<=m2){
            ans2++;
            m2-=x[i];
            op2=true;
        }
    }
    printf("%lld\n",max(ans,ans2));
    return 0;
}
