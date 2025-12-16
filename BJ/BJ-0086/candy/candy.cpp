#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+8;
long long n,m,x[N],y[N],ans,he,q,st,tans,ns;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
            scanf("%lld%lld",&x[i],&y[i]);
            if(!he)he=x[i]+y[i];
            he=min(he,x[i]+y[i]);q+=x[i];
    }
    sort(x+1,x+n+1);
    for(int i=0;i*he<=m;i++){
        if(i*he+q<m)continue;
        tans=i*2;ns=i*he;
        for(int i=1;i<=n;i++){
            if(ns+x[i]<=m){ns+=x[i];tans++;}
        }
        ans=max(ans,tans);
    }


    printf("%lld",ans);

    return 0;
}
