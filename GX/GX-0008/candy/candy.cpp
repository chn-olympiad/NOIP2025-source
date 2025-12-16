#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;


int n,pos;
ll m,x[N],y[N],sum[N],mn,ans,cnt;
ll f[105][105];


void sol1(){
    for(int i=1;i<=n;i++)scanf("%lld%lld",&x[i],&y[i]);
    //dp
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            f[i][j]=f[i-1][j];
            ll s=0;
            for(int k=1;;k++){
                if(k&1)s+=x[i];
                else s+=y[i];
                if(s>j)break;
                f[i][j]=max(f[i][j],f[i-1][j-s]+k);
            }
        }
    }
    printf("%lld",f[n][m]);
}

void sol2(){
    mn=INT_MAX;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        sum[i]=x[i]+y[i];
        if(sum[i]<mn){
            mn=sum[i];
            pos=i;
            continue;
        }
        if(sum[i]==mn){
            cnt=m/mn;
            if(cnt&1){
                if(y[i]<y[pos])pos=i;
            }
            else{
                if(x[i]<x[pos])pos=i;
            }
        }
    }

    cnt=m/mn;
    ans+=cnt*2;//
    if(cnt&1)swap(x[pos],y[pos]);
    m-=cnt*mn;
    sort(x+1,x+n+1);

    for(int i=1;i<=n;i++){
        if(m<x[i])break;
        ans++, m-=x[i];
    }
    printf("%lld",ans);
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    if(n<=100&&m<=100){
        sol1();
        return 0;
    }
    else{
        sol2();
        return 0;
    }
    return 0;
}
