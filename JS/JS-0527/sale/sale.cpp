#include<bits/stdc++.h>
using namespace std;
struct node{
    int a,w,num;
}cd[5001];
int A=998244353,c,t,n,m,m1,a[5001],w[5001],ans,q;
bool checkA(){
    for(int i=2;i<=n;i++) if(a[i]!=a[1]) return 0;
    return 1;
}
void suan(){
    m1=m,q=0;
    for(int i=1;i<=n;i++) cd[i]=node{a[i],w[i],i};
    for(int i=1;i<=n;i++) for(int j=i+1;j<=n;j++) if(cd[i].a*cd[j].w<cd[j].a*cd[i].w||cd[i].a*cd[j].w==cd[j].a*cd[i].w&&cd[i].a<cd[j].a||cd[i].a*cd[j].w==cd[j].a*cd[i].w&&cd[i].a==cd[j].a&&cd[i].num>cd[i].num) swap(cd[i],cd[j]);
    for(int i=1;i<=n;i++){
        if(cd[i].w==1) q=i;
        if(m1>=cd[i].w) m1-=cd[i].w;
        else{
            if(m1==0||!q) ans=(ans+1)%A;
            else{
                for(int j=i+1;j<=n;j++) if(cd[j].w==1){
                    if(cd[j].a+cd[q].a>=cd[i].a) ans=(ans+1)%A;
                    return ;
                }
                if(cd[i].a<=cd[q].a) ans=(ans+1)%A;
            }
            return ;
        }
    }
    ans=(ans+1)%A;
    return ;
}
void ding(int i){
    if(i==n){
        suan();
        return ;
    }
    w[i+1]=1;
    ding(i+1);
    w[i+1]=2;
    ding(i+1);
    return ;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        if(m==2*n-1||checkA()){
            ans=1;
            while(n--) ans=(ans*2)%A;
            printf("%d\n",ans);
            continue;
        }
        ding(0);
        printf("%d\n",ans);
    }
    return 0;
}
