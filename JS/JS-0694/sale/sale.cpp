#include<bits/stdc++.h>
using namespace std;
const int N=5010,P=998244353;
int C,T,n,m;
long long ans,f[N*4];
struct node{
    int p,w,id;
}a[N],b[N];
bool cmp(node a,node b){
    return (double)a.p/a.w>(double)b.p/b.w
    ||(double)a.p/a.w==(double)b.p/b.w&&a.p>b.p
    ||(double)a.p/a.w==(double)b.p/b.w&&a.p==b.p&&a.id<b.id;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--){
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i].p);
            a[i].id=i;
        }
        for(int i=0;i<(1<<n);i++){
            int t=m;
            long long cnt=0;
            for(int j=1;j<=n;j++){
                a[j].w=(i>>(j-1)&1)+1;
                b[j]=a[j];
            }
            sort(b+1,b+n+1,cmp);
            for(int j=1;j<=n;j++){
                if(t>=b[j].w){
                    cnt+=b[j].p;
                    t-=b[j].w;
                }
            }
            memset(f,0,sizeof(f));
            for(int j=1;j<=n;j++){
                for(int k=m;k>=b[j].w;k--){
                    f[k]=max(f[k],f[k-b[j].w]+b[j].p);
                }
            }
            if(f[m]==cnt) ans=(ans+1)%P;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
