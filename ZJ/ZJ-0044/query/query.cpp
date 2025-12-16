#include <bits/stdc++.h>
using namespace std;
const int maxn=50005;
const long long INF=0x3f3f3f3f3f3f3f3fll;
int read(){
    int ret=0,f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
    while( isdigit(ch)){ret=(ret<<3)+(ret<<1)+(ch&15);ch=getchar();}
    return ret*f;
}
int n,q;
int a[maxn];
int L[maxn],R[maxn];
namespace Sub1{
    int que[maxn];
    long long sum[maxn],ans[maxn], v[maxn];
    void main(){
        for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
        for(int t=1;t<=q;++t){
            memset(ans,0xcf,sizeof ans);
            for(int len=L[t];len<=R[t];++len){
                int hed=1,til=0;
                for(int i=1;i<=n;++i){
                    if(i+len-1<=n){
                        v[i]=sum[i+len-1]-sum[i-1];
                        while(hed<=til&&v[que[til]]<v[i]) --til;
                        que[++til]=i;
                    }
                    while(hed<=til&&que[hed]+len-1<i) ++hed;
                    ans[i]=max(ans[i],v[que[hed]]);
                }
            }
            unsigned long long res=0,cur=0;
            for(int i=1;i<=n;++i){
                cur=ans[i];
                res=res^(cur*((unsigned long long)i));
            }
            printf("%llu\n",res);
        }
    }
}
namespace Sub2{
    long long sum[maxn],ans[maxn],v[maxn];
    int que[maxn];
    void main(){
        for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
        for(int t=1;t<=q;++t){
            int len=L[t],hed=1,til=0;
            for(int i=1;i<=n;++i){
                if(i+len-1<=n){
                    v[i]=sum[i+len-1]-sum[i-1];
                    while(hed<=til&&v[que[til]]<v[i]) --til;
                    que[++til]=i;
                }
                while(hed<=til&&que[hed]+len-1<i) ++hed;
                ans[i]=v[que[hed]];
            }
            unsigned long long res=0,cur=0;
            for(int i=1;i<=n;++i){
                cur=ans[i];
                res=res^(cur*((unsigned long long)i));
            }
            printf("%llu\n",res);
        }
    }
}
namespace Sub3{
    long long v[maxn][33],ans[maxn][33][33],sum[maxn];
    void main(){
        for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
        memset(v,0xcf,sizeof v);
        for(int l=1;l<=n;++l){
            for(int r=l;r<=l+31&&r<=n;++r){
                for(int t=l;t<=r;++t){
                    v[t][r-l+1]=max(v[t][r-l+1],sum[r]-sum[l-1]);
                }
            }
        }
        for(int i=1;i<=n;++i){
            for(int l=1;l<=32;++l){
                ans[i][l][l]=v[i][l];
                for(int r=l+1;r<=32;++r){
                    ans[i][l][r]=max(ans[i][l][r-1],v[i][r]);
                }
            }
        }
        for(int t=1;t<=q;++t){
            unsigned long long res=0,cur=0;
            for(int i=1;i<=n;++i){
                cur=ans[i][L[t]][R[t]];
                res=res^(cur*((unsigned long long)i));
            }
            printf("%llu\n",res);
        }
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;++i) a[i]=read();
    q=read();
    bool flg1=1,flg2=1;
    for(int i=1;i<=q;++i){
        L[i]=read();
        R[i]=read();
        if(L[i]!=R[i]) flg1=0;
        if(R[i]> 32) flg2=0;
    }
    if(n<=3000){
        Sub1::main();
    }else if(flg1){
        Sub2::main();
    }else if(flg2){
        Sub3::main();
    }
    return 0;
}