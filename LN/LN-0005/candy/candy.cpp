#include <bits/stdc++.h>
using namespace std;
namespace Light_Tea{
    void Main();
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    Light_Tea::Main();
    return 0;
}
namespace Light_Tea{
    #define int long long

    constexpr int kN=1e5+5;

    int n,x[kN],y[kN],sum[kN],a[kN];
    int m;

    int Calc(int m,int num){
        int ans=(m/sum[num])*2;
        if((m%sum[num])>=x[num]) ans++;
        return ans;
    }

    void Main(){
        scanf("%lld%lld",&n,&m);

        int num=0;

        for(int i=1; i<=n; i++){
            scanf("%lld%lld",&x[i],&y[i]);
            sum[i]=x[i]+y[i];
            if((!num)||(sum[i]<sum[num])) num=i;
        }

        int cnt=0;
        for(int i=1; i<=n; i++){
            if(i!=num) a[++cnt]=x[i];
        }
        sort(a+1,a+n);

        int tot_cst=0, ans=0;
        for(int i=0; i<n; i++){
            if(tot_cst>m) break;
            int res=Calc(m-tot_cst,num)+i;
            tot_cst+=a[i+1], ans=max(ans,res);
        }

        printf("%lld\n",ans);
    }
}