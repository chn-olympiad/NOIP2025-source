#include <bits/stdc++.h>
using namespace std;

const int maxn=1e5+10;

int n;
long long m,cnt=0,cnt1;
long long pr[maxn][2];
long long mi[maxn];
long long mins=0x3f3f3f3f,minj,mino;

long long cmp(long long x,long long y){
    return x<y;
}

void Read(){
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&pr[i][0],&pr[i][1]);
        if(mins>(pr[i][0]+pr[i][1])){
            mins=pr[i][0]+pr[i][1];
            minj=pr[i][0];
            mino=pr[i][1];
        }
    }
    for(int i=1;i<n;i++){
        for(int j=1;j<=n-i;j++){
            if(pr[j][0]>=pr[j+1][0]){
                long long t0=pr[j][0],t1=pr[j][1];
                pr[j][0]=pr[j+1][0];pr[j][1]=pr[j+1][1];
                pr[j+1][0]=t0;pr[j+1][1]=t1;
            }
        }
    }
}

void Sol(){
    long long mm=m;
    long long k=1;
    for(int i=1;i<=n;i++){
        if(minj<mino){
            if(pr[i][0]>minj && pr[i][0]<mino){
                mi[k]=pr[i][0];k++;
            }
        }
        if(pr[i][0]<minj){
            mi[k]=pr[i][1];k++;
            m=m-pr[i][0];
            if(m>=0) cnt++;
            else{
                printf("%lld",cnt);
                exit(0);
            }
        }
    }
    mi[k]=minj;
    sort(mi+1,mi+1+k,cmp);
    long long zs=m/mins;
    cnt+=zs*2;
    m=m-zs*mins;
    long long k1=1;
    if(minj<mino){
        m=m+mino;cnt--;
    }
    while(m-mi[k1]>0 && k1<=k){
        cnt++;k1++;m=m-mi[k1-1];
    }
    cnt1=mm/mins*2;
    mm=mm-mm/mins*mins;
    int i=1;
    while(mm>0){
        mm-=pr[i][0];
        i++;cnt1++;
    }
    cnt=max(cnt,cnt1);
    printf("%lld",cnt);
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    Read();
    Sol();
    fclose(stdin);
    fclose(stdout);
    return 0;
}
