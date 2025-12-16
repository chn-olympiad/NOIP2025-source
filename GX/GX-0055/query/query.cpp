#include<bits/stdc++.h>
using namespace std;
int n,a[50010],q,v[50010];
unsigned long long sum=0;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int x;
        scanf("%d",&x);
        a[i]=a[i-1]+x;
    }
    scanf("%d",&q);
    for(int i=1;i<=q;i++){
        sum=0;
        int lx,rx,id=0;
        memset(v,0,sizeof(v));
        scanf("%d%d",&lx,&rx);
        for(int k=1;k<=n;k++){
            int maxx=INT_MIN;
            for(int j=lx;j<=rx;j++){
                for(int u=max(1,k-j+1);u<=k;u++){
                    maxx=max(a[u+j-1]-a[u-1],maxx);
                }
            }
            v[++id]=maxx;
        }
        for(int j=1;j<=id;j++){
            sum^=(j*v[j]);
 //           cout<<j<<" "<<v[j]<<endl;
        }
        printf("%lld\n",sum);
    }
    return 0;
}
