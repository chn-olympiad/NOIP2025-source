#include<bits/stdc++.h>
using namespace std;
int n,m;
long long x[100010],y[100010],z[100010];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        z[i]=x[i]+y[i];
    }sort(z+1,z+n+1);
    sort(x+1,x+n+1);
    long long h=m/z[1]*2,ans=h;
    long long s=m%z[1],k=m/z[1];

    for(int i=1;i<=n;i++){
        if(s>=x[i]){
            h++;
            s-=x[i];

        }else{
            long long g=(x[i]-s)/z[1]+((x[i]-s)%z[1]?1:0);
            if(g>k)break;
            k-=g;
            h-=2*g;
            h++;
            s=s+g*z[1]-x[i];
        }ans=max(ans,h);
    }printf("%lld\n",ans);
    return 0;
}
