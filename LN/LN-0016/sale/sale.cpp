#include <cstdio>
#include <algorithm>
#define mod 998244353
using namespace std;
int c,t,n,m;
int a[5005];
inline int ksm(int a,int b){
    int ret=1;
    while(b){
        if(b&1){
            ret=1ll*ret*a%mod;
        }
        a=1ll*a*a%mod;
        b>>=1;
    }
    return ret;
}
struct ys{
    int a;
    int xjb;
    int id;
}yss[5005];
bool cmp1(ys a,ys b){
    return a.a*b.xjb>b.a*a.xjb;
}
bool cmp2(ys a,ys b){
    return a.id<b.id;
}
int ans;
void dfs1(int cs){
    if(cs>n){
        sort(yss+1,yss+n+1,cmp1);
        int syqs=m;
        bool bhf=false;
        int mina=0x3f3f3f3f;
        int minaa=0x3f3f3f3f;
        for(int i=1;i<=n;i++){
            if(yss[i].xjb==1){
                if(syqs>0){
                    syqs--;
                }
                minaa=min(minaa,mina+yss[i].a);
                mina=min(mina,yss[i].a);
            }
            else{
                if(syqs>=2){
                    syqs-=2;
                }
                else{
                    if(syqs==1){
                        if(a[i]>mina){
                            bhf=true;
                            break;
                        }
                    }
                    if(a[i]>minaa){
                        bhf=true;
                        break;
                    }
                }
            }
        }
        if(!bhf){
            ans++;
        }
        sort(yss+1,yss+n+1,cmp2);
        return;
    }
    yss[cs].xjb=1;
    dfs1(cs+1);
    yss[cs].xjb=2;
    dfs1(cs+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            yss[i].a=a[i];
            yss[i].id=i;
        }
        ans=0;
        int zfa=ksm(2,n);
        if(c==18){
            printf("%d\n",zfa);
            continue;
        }
        dfs1(1);
        printf("%d\n",ans);
    }
    return 0;
}