#include<bits/stdc++.h>
using namespace std;
int n,x[100005],y[100005],ex[100005],j=0;
long long m,minn=2e9+5,ans,qz[100005],maxx=0;
int ceeil(int x,int y){
    if(x<=0) return 0;
    int num=x/y;
    if(num*y!=x) num++;
    return num;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d%d",&x[i],&y[i]);
        minn=min(minn,(long long)(x[i]+y[i]));
    }
    ans=m/minn*2;
    m%=minn;
    for(int i=1;i<=n;i++) if(x[i]<minn) ex[++j]=x[i];
    sort(ex+1,ex+j+1);
    for(int i=1;i<=j;i++){
        qz[i]=qz[i-1]+ex[i];
        maxx=max(maxx,(long long)(i-ceeil((qz[i]-m),minn)*2));
    }
    printf("%lld",ans+maxx);
    return 0;
}
