#include<bits/stdc++.h>
using namespace std;
#define M 100100
#define fi first
#define se second
long long n,m,rm,ans=0,mz=0x3f3f3f3f3f3f3f3f;
pair<long long,long long> pr[M];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    rm=m;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&pr[i].fi,&pr[i].se);
        mz=min(mz,pr[i].fi+pr[i].se);
    }
    sort(pr+1,pr+1+n);
    int tp=1;
    while(pr[tp].fi+pr[tp+1].fi<=mz&&tp+1<=n){
        if(pr[tp].fi+pr[tp+1].fi<=rm){
            rm-=(pr[tp].fi+pr[tp+1].fi);
            tp+=2;ans+=2;
        }else break;
    }
    long long cnt=rm/mz;
    ans+=cnt*2;
    rm-=1ll*cnt*mz;
    while(tp<=n){
        if(pr[tp].fi<=rm){
            rm-=pr[tp].fi;
            tp++;ans++;
        }else break;
    }

    if(rm+pr[tp-1].fi>=mz){
        tp--;
        ans++;
        rm+=pr[tp].fi;
        rm-=mz;
    }

    long long my=0x3f3f3f3f3f3f3f3f,flag=0;
    for(int i=1;i<tp;i++){
        if(pr[i].fi+pr[i].se==mz){
            flag=1;
            break;
        }
    }
    for(int i=1;i<=n;i++){
        if(pr[i].fi+pr[i].se==mz)
            my=min(my,pr[i].se);
    }
    if(my<=rm&&flag==1){
        ans++;
        rm-=my;
    }
    
    // printf("mz=%lld rm=%lld tp=%d flag=%lld my=%lld cnt=%lld\n",mz,rm,tp,flag,my,cnt);
    // for(int i=1;i<=tp+10;i++)
    //     printf("[%d]:x(%lld),y(%lld)\n",i,pr[i].fi,pr[i].se);
    
    printf("%lld\n",ans);
    return 0;
}