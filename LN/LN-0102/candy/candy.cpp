#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0,buy1[114514];

struct candy{
    long long id;
    long long pri;
    long long num;
}a[1145140];

bool cmp(candy x,candy y){
    return x.pri*y.num<=y.pri*x.num;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        a[2*i].id=i;
        a[2*i-1].id=i;
        scanf("%lld%lld",&a[2*i-1].pri,&a[2*i].pri);
        a[2*i].pri+=a[2*i-1].pri;
        a[2*i-1].num=1;
        a[2*i].num=2;
    }
    sort(a+1,a+2*n+1,cmp);
    //printf("#test1\n");
    //for(int i=1;i<=2*n;i++){
    //    printf("%lld(*%lld)[id%lld]\n",a[i].pri,a[i].num,a[i].id);
    //}
    //printf("#test1end\n");
    long long t=10;
    while(t--){
        for(int i=1;i<=2*n;i++){
            if(a[i].num==2){
                if(m+buy1[a[i].id]>=a[i].pri){
                    if(buy1[a[i].id]){
                        ans--;
                        m+=buy1[a[i].id];
                        buy1[a[i].id]=0;
                    }
                    ans+=m/a[i].pri*a[i].num;
                    m-=(m/a[i].pri)*a[i].pri;
                }
            }
            if(a[i].num==1&&buy1[a[i].id]==0){
                if(m>=a[i].pri){
                    ans++;
                    m-=a[i].pri;
                    buy1[a[i].id]=a[i].pri;
                }
            }
            //printf("%lld(*%lld)[id%lld]\n",a[i].pri,a[i].num,a[i].id);
            //printf("ans=%lld,m=%lld\n",ans,m);
        }
    }
    printf("%lld",ans);
    return 0;
}
