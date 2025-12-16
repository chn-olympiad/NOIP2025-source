#include<bits/stdc++.h>
using namespace std;
int n,x[251666],y[251666],a[251666];
pair<long long,int>c[251666];
long long s[200666],ans,m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for (int i=1;i<=n;i++){
        scanf("%d%d",&x[i],&y[i]);
        c[i]={x[i]+y[i],i};
        a[i]=x[i];
    }
    sort(a+1,a+n+1);
    sort(c+1,c+n+1);
    for (int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    for (int i=0;i<=n;i++){
        long long mm=m-s[i];
        if (mm<0) continue;
        ans=max(ans,i+mm/(c[1].first)*2);
    }
    printf("%lld\n",ans);
}
