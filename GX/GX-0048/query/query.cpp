#include<bits/stdc++.h>
using namespace std;
#define M 50050
int n,q;
long long a[M],l[M],r[M],s[M],mn[20][M];
void init(){
    for(int i=0;i<=n;i++)
        mn[0][i]=s[i];
    for(int i=1;i<=18;i++)
        for(int j=0;j<=n;j++)
            mn[i][j]=min(mn[i-1][j],mn[i-1][j+(1<<(i-1))]);
}
long long ask(int l,int r){
    if(r<l)return 0x3f3f3f3f3f3f3f3f;
    int len=__lg(r-l+1);
    return min(mn[len][l],mn[len][r-(1<<len)+1]);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",a+i);
        s[i]=s[i-1]+a[i];
    }
    init();
    scanf("%d",&q);
    while(q--){
        int l,r;
        scanf("%d%d",&l,&r);
        //printf("%lld\n",ask(l,r));
        unsigned long long as=0;
        for(int i=1;i<=n;i++){
            long long ans=-(0x3f3f3f3f3f3f3f3f);
            for(int j=i;j-i+1<=r&&j<=n;j++){
                ans=max(ans,s[j]-ask(max(0,j-r),min(j-l,i-1)));
                //printf("[%d:%d][%d,%d]:%lld\n",i,j,max(0,j-r),min(j-l,i-1),ask(max(0,j-r),min(j-l,i-1)));
            }
            //printf("%lld\n",ans);
            unsigned long long ass=0;
            if(ans>=0)ass=i*ans;
            else ass-=i*(-ans);
            as^=ass;
        }
        printf("%llu\n",as);
    }
    return 0;
}