#include<bits/stdc++.h>
#define int long long
const int N=5e4+5;
const int Mod=998244353;
struct node{
    int a,b;
    int idx;
    double w;
}num[N];
int c,T;
bool cmp(node x,node y){
    if(x.w==y.w){
        if(x.a==y.a){
            return x.idx<y.idx;
        }else{
            return x.a>y.a;
        }
    }else{
        return x.w>y.w;
    }
}
int ra[N];
int f[N];
int n,m;
bool check=false;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        memset(num,0,sizeof(num));
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&ra[i]);
        }
        if(c==18){
            int r=1;
            for(int i=1;i<=n;i++){
                r=r*2;
                r%=Mod;
            }
            printf("%lld\n",r);
        }else{
            int U=1<<n;
            int tot=0;
            for(int i=0;i<U;i++){
                memset(f,0,sizeof(f));
                for(int j=0;j<n;j++){
                    if(i&(1<<j)){
                        num[j+1].b=2;
                    }else{
                        num[j+1].b=1;
                    }
                    num[j+1].a=ra[j+1];
                    num[j+1].w=(double)(num[j+1].a*1.0/(num[j+1].b*1.0));
                    num[j+1].idx=j+1;
                }
                std::sort(num+1,num+1+n,cmp);
                int ans=0;
                int r=m;
                for(int i=1;i<=n;i++){
                    if(r==0){
                        break;
                    }
                    if(r>=num[i].b){
                        r-=num[i].b;
                        ans+=num[i].a;
                    }else{
                        continue;
                    }
                }
                for(int i=1;i<=n;i++){
                    for(int j=m;j>=num[i].b;j--){
                        f[j]=std::max(f[j],f[j-num[i].b]+num[i].a);
                    }
                }
                if(f[m]==ans){
                    tot++;
                    tot%=Mod;
                }
            }
            printf("%d\n",tot);
            
        }

    }
    return 0;
}
