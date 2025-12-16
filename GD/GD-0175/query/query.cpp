#include<bits/stdc++.h>
#define FILE(str) freopen(str".in","r",stdin),freopen(str".out","w",stdout)
using ull=unsigned long long;
const int MAXN=5e4+5;
int n,Q;
int a[MAXN],pre[MAXN],ans[MAXN];
signed main(){
    FILE("query");
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]),pre[i]=pre[i-1]+a[i];
    scanf("%d",&Q);
    while(Q--){
        int l,r;scanf("%d%d",&l,&r);
        memset(ans,-0x3f,sizeof ans);
        for(int len=l;len<=r;len++){
            for(int i=1,j=i+len-1;j<=n;i++,j++){
                for(int k=i;k<=j;k++){
                    if(k==3)
                        std::cout<<"";
                    ans[k]=std::max(ans[k],pre[j]-pre[i-1]);
                }
            }
        }
        ull o(0);
        for(int i=1;i<=n;i++){
            o^=1ull*ans[i]*i;
        }
        printf("%llu\n",o);
    }
}