#include <bits/stdc++.h>
using namespace std;
namespace Light_Tea{
    void Main();
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    Light_Tea::Main();
    return 0;
}
namespace Light_Tea{
    #define u64 unsigned long long
    #define i64 long long

    constexpr int kN=5e4+5;

    int n,q,a[kN],L[kN],R[kN];
    i64 sum[kN];

    namespace Sub1{
        i64 v[kN];
        int Q[kN],hd,tl;
        void Query(int x){
            for(int i=1; i<=n-x+1; i++) v[i]=sum[i+x-1]-sum[i-1];
            
            hd=1, tl=0;
            u64 ans=0;

            for(int i=1; i<=n; i++){
                while(hd<=tl&&i>Q[hd]+x-1) hd++;
                if(i<=n-x+1){
                    while(hd<=tl&&v[i]>=v[Q[tl]]) tl--;
                    Q[++tl]=i;
                }
                u64 t=(u64)(i)*(u64)(v[Q[hd]]);
                ans^=t;
            }

            printf("%llu\n",ans);
        }

        void Proc(){
            for(int i=1; i<=q; i++) Query(L[i]);
        }
    }

    namespace Sub2{
        i64 v[kN],res[kN][35],mx[kN][35][35];
        int Q[kN],hd,tl;
        void Query(int x){
            for(int i=1; i<=n-x+1; i++) v[i]=sum[i+x-1]-sum[i-1];
            
            hd=1, tl=0;

            for(int i=1; i<=n; i++){
                while(hd<=tl&&i>Q[hd]+x-1) hd++;
                if(i<=n-x+1){
                    while(hd<=tl&&v[i]>=v[Q[tl]]) tl--;
                    Q[++tl]=i;
                }
                res[i][x]=v[Q[hd]];
            }
        }

        void Proc(){
            for(int i=1; i<=32; i++) Query(i);
            for(int i=1; i<=n; i++){
                for(int j=1; j<=32; j++) mx[i][j][j]=res[i][j];
                for(int o=2; o<=32; o++){
                    for(int l=1, r; l+o-1<=32; l++){
                        r=l+o-1;
                        mx[i][l][r]=max(mx[i][l][r-1],mx[i][l+1][r]);
                    }
                }
            }
            for(int i=1; i<=q; i++){
                u64 ans=0;
                for(int j=1; j<=n; j++){
                    u64 t=(u64)(j)*(u64)(mx[j][L[i]][R[i]]);
                    ans^=t;
                }
                printf("%llu\n",ans);
            }
        }
    }

    namespace Sub3{
        constexpr int kkN=3000+5;

        i64 v[kkN],res[kkN][kkN];
        int Q[kkN],hd,tl;
        void Query(int x){
            for(int i=1; i<=n-x+1; i++) v[i]=sum[i+x-1]-sum[i-1];
            
            hd=1, tl=0;

            for(int i=1; i<=n; i++){
                while(hd<=tl&&i>Q[hd]+x-1) hd++;
                if(i<=n-x+1){
                    while(hd<=tl&&v[i]>=v[Q[tl]]) tl--;
                    Q[++tl]=i;
                }
                res[i][x]=v[Q[hd]];
            }
        }

        void Solve(){
            for(int i=1; i<=n; i++) Query(i);
            for(int i=1; i<=q; i++){
                u64 ans=0;
                for(int j=1; j<=n; j++){
                    i64 mx=res[j][L[i]];
                    for(int k=L[i]+1; k<=R[i]; k++) mx=max(mx,res[j][k]);
                    u64 t=(u64)(j)*(u64)(mx);
                    ans^=t;
                }
                printf("%llu\n",ans);
            }
        }
    }

    void Main(){
        scanf("%d",&n);
        for(int i=1; i<=n; i++) scanf("%d",&a[i]), sum[i]=sum[i-1]+a[i];
        scanf("%d",&q);
        for(int i=1; i<=q; i++) scanf("%d%d",&L[i],&R[i]);

        bool chkA=true;
        for(int i=1; i<=q; i++){
            if(L[i]!=R[i]){
                chkA=false; break;
            }
        }
        if(chkA==true){Sub1::Proc(); return ;}

        bool chkB=true;
        for(int i=1; i<=q; i++){
            if(R[i]>32){
                chkB=false; break;
            }
        }
        if(chkB==true){Sub2::Proc(); return ;}

        Sub3::Solve();
    }
}