#include<bits/stdc++.h>
using namespace std;
long long n,m,c,t,p[8005],i,qz[8005],jz[8005],yqh[8005],ans;
bool o[8005],oo;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&t);
    while(t--){
        scanf("%lld%lld",&n,&m);
        memset(o,0,sizeof(o));
        memset(qz,0,sizeof(qz));
        memset(jz,0,sizeof(jz));
        for(i=2;i<=n;++i){
            scanf("%lld",&p[i]);
            o[p[i]]=1;
            ++yqh[p[i]];
        }
        for(i=2;i<=n;++i)
            if(o[i]==0){
                qz[i]=jz[p[i]];
                ++jz[p[i]];
                --yqh[p[i]];
            }
        oo=1;
        while(oo==1){
            oo=0;
            for(i=1;i<=n;++i)
                if(jz[i]!=0&&yqh[i]==0){
                    qz[i]=jz[i];
                    jz[p[i]]=max(jz[i]+1,jz[p[i]]);
                    --yqh[p[i]];
                    jz[i]=0;
                    oo=1;
                }
        }
        ans=0;
        for(i=1;i<=n;++i){
            if(qz[i]==0||o[i]==1)
                ans+=qz[i]+1;
        }
        printf("%lld\n",ans);
    }
    return 0;
}

