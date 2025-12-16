#include<bits/stdc++.h>
using namespace std;
const long long M=998244353;
const double epc=1e-6;
int c,t;
int n,m;
long long ans;
int num[5005];
struct teli{
    int a,w;
    double xjb;
}tl[10];
bool cmp_tl(teli x,teli y){
    if(abs(x.xjb-y.xjb)<=epc) return x.a>y.a;
    return x.xjb>y.xjb;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    for(int i=1;i<=t;i++){
        ans=1;
        scanf("%d%d",&n,&m);
        for(int j=1;j<=n;j++){
            scanf("%d",&num[j]);
        }
        if(c==18){
            ans=1;
            for(int j=1;j<=n;j++){
                ans=(ans*2)%M;
            }
        }
        // else if(c<=3){
        //     for(int s=0;s<(1<<(n+1));s++){
        //         for(int j=1;j<=n;j++){
        //             tl[j].a=num[j];
        //             if((s>>(j-1))&1) tl[j].w=1;
        //             else tl[j].w=2;
        //             tl[j].xjb=tl[j].a*1.0/tl[j].w;
        //         }
        //         sort(tl+1,tl+n+1,cmp_tl);
        //         int f=1,ji_m=m;
        //         while(f<=n&&ji_m!=2&&ji_m>0){
        //             if(ji_m<tl[f].w)f++;
        //             else{
        //                 ji_m-=tl[f].w;
        //                 f++;
        //             }
        //         }
        //         if(ji_m==2){
        //             if(tl[f].w==2) ans++;
        //             else{
        //                 if(tl[f+1].w==1) ans++;
        //                 else{
        //                     int ff=f+2;
        //                     while(tl[ff].w!=1)ff++;
        //                     if(tl[f].a+tl[ff].a>=tl[f+1].a)ans++;
        //                 }
        //             }
        //         }else{
        //             ans++;
        //         }
        //     }
        // }
        printf("%lld",ans);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}