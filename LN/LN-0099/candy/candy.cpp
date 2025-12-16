#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100005],b[100005],ans=0,w,lazy,c[10],am=0;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(long long i=1;i<=n;i++){
        scanf("%lld%lld",&a[i],&b[i]);
        if(i==1) w=a[i]+b[i],lazy=i;
        else {
            if(a[i]+b[i]==w&&a[i]>a[lazy]) lazy=i;
            if(a[i]+b[i]<w) w=a[i]+b[i],lazy=i;
        }
    }
    for(long long i=1;i<=n;i++){
            if(a[i]<=w/2&&i!=lazy) am=max(am,a[i]),m-=a[i],a[i]=w,ans++;
            else b[i]=w;
    }
    ans+=m/w*2;
    m%=w;
    if(m){
        sort(a+1,a+1+n);
        sort(b+1,b+1+n);
        c[1]=a[1],c[2]=a[2],c[3]=b[1],c[4]=b[2];
        sort(c+1,c+5);
        if(c[1]<=m) ans++;
        if(c[1]+c[2]<=m) ans++;
        if(c[1]+c[2]+c[3]<=m) ans++;
        if(c[1]+c[2]+c[3]+c[4]<=m) ans++;
        else if(m+am>=w) ans++;
    }
    printf("%lld",ans);
    return 0;
}

