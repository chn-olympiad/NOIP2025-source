#include<bits/stdc++.h>
using namespace std;
const long qy=998244353;
struct node{
    long yu,cu;
    long bh;
}a[5010];
node fd[5010];
long c,t,n,m,maxx=0;
bool f(node x,node y){
    if(x.yu*1.0/x.cu<y.yu*1.0/y.cu) return false;
    else if(x.yu*1.0/x.cu>y.yu*1.0/y.cu) return true;
    else if(x.yu*1.0/x.cu==y.yu*1.0/y.cu){
        if(x.yu>y.yu) return true;
        else if(x.yu<y.yu) return false;
        else return x.bh<y.bh;
    }
}
void fuu(int ce){
    if(ce==n){
        memset(fd,0,sizeof(fd));
        for(int i=1;i<=n;i++){
            fd[i].yu=a[i].yu;
            fd[i].cu=a[i].cu;
            fd[i].bh=a[i].bh;
        }
        sort(fd+1,fd+1+n,f);
        long long qi=m,suu=0,dp[10010]={};
        for(int i=1;i<=n;i++){
 //               cout<<qi<<" "<<fd[i].cu<<" "<<fd[i].yu<<endl;
            if(qi>=fd[i].cu){
                qi-=fd[i].cu;
                suu+=fd[i].yu;
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=m;j>=fd[i].cu;j--){
                dp[j]=max(dp[j],dp[j-fd[i].cu]+fd[i].yu);
            }
        }
        if(dp[m]==suu){
            maxx++;
        }
//        cout<<dp[m]<<" "<<suu<<endl;
        return;
    }
    for(int i=1;i<=2;i++){
        a[ce+1].cu=i;
        fuu(ce+1);
        a[ce+1].cu=0;
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        scanf("%ld%ld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%ld",&a[i].yu);
            a[i].bh=i;
        }
        maxx=0;
        fuu(0);
        printf("%ld\n",maxx%qy);
    }
    return 0;
}
