#include<bits/stdc++.h>
#define L long
using namespace std;
int n,n1;
L m,x[100001],y[100001],x1[100001],ans,q=1,sum;
L buy(L mo){
    int a,b;
    a=mo/(x[q]+y[q]);
    b=(mo-a*(x[q]+y[q]))/x[q];
    return 2*a+b;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%ld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%ld%ld",&x[i],&y[i]);
    for(int i=2;i<=n;i++) if(x[i]+y[i]<x[q]+y[q]||x[i]+y[i]==x[q]+y[q]&&x[i]<x[q]) q=i;
    for(int i=1;i<=n;i++){
        if(i==q||x[i]>=x[q]&&x[i]>=y[q]) continue;
        n1++;
        if(n1==1) x1[1]=x[i];
        for(int j=1;j<=n1-1;j++){
            if(x1[j]>x[i]){
                for(int k=n1;k>j;k--) x1[k]=x1[k-1];
                x1[j]=x[i];
                break;
            }
            if(j==n1-1) x1[n1]=x[i];
        }
    }
    for(int i=0;i<=n1;i++){
        m-=x1[i];
        if(m<0) break;
        ans=max(ans,i+buy(m));
    }
    printf("%ld\n",ans);
    return 0;
}
