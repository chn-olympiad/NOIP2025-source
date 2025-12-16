#include <bits/stdc++.h>
using namespace std;
namespace Light_Tea{
    void Main();
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    Light_Tea::Main();
    return 0;
}
namespace Light_Tea{
    #define int64 long long

    constexpr int kN=5000+5, MOD=998244353;

    int n,m,a[kN],r[kN],C[kN][kN],pw[kN];

    void Init_Math(){
        int n=5000;
        for(int i=0; i<=n; i++){
            C[i][0]=1;
            for(int j=1; j<=i; j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%MOD;
        }
        pw[0]=1;
        for(int i=1; i<=n; i++) pw[i]=(pw[i-1]<<1)%MOD;
    }

    bool cmp(int x,int y){
        return x>y;
    }

    void Proc(){
        scanf("%d%d",&n,&m);
        for(int i=1; i<=n; i++) scanf("%d",&a[i]);
        a[n+1]=0;
        sort(a+1,a+n+1,cmp);

        int ans=0;

        for(int i=1; i<=n; i++){
            r[i]=i;
            for(int j=i+1; j<=n; j++){
                if(a[j]*2>a[i]) r[i]=j;
                else break;
            }
            if(r[i]==i) continue;

            int num=0, res=0;
            for(int k=i+1, j=n+2; k<=r[i]; k++){
                while(j-1>r[i]&&a[j-1]+a[k]<a[i]){
                    j--;
                    if(j<=n) num=(num+pw[n-j])%MOD;
                    else num=(num+1)%MOD;
                }
                if(k-2>=m-1-i&&m-1-i>=0){
                    res=(res+1LL*C[k-2][m-i-1]*num)%MOD;
                }
            }


            // for(int j=r[i]+1; j<=n+1; j++){
            //     if(a[j]+a[r[i]]<a[i]){
            //         if(j<=n) num=(num+pw[n-j])%MOD;
            //         else num=(num+1)%MOD;
            //     }
            // }

            // printf("i : %d\n",i);
            // printf("num %d\n",num);
            // int res=0;
            // for(int j=1; j<=i; j++){
            //     int cst=(i-j)+(j-1)*2+1;
            //     int nxt=r[i]-i-1;
            //     if(cst<=m-1&&m-1-cst<=nxt){
            //         res=(res+1LL*C[i-1][j-1]*num%MOD*C[nxt][m-1-cst])%MOD;
            //     }
            // }
            ans=(ans+res)%MOD;

            // printf("%d\n",res);
        }

        ans=(1LL*pw[n]-ans+MOD)%MOD;
        printf("%d\n",ans);
    }

    void Main(){
        Init_Math();

        int cas,T;
        scanf("%d%d",&cas,&T);
        while(T--) Proc();
    }
}