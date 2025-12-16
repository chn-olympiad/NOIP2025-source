#include<bits/stdc++.h>
using namespace std;
namespace SOLUTION{
    constexpr int maxn=5003,maxr=5000,mod=998244353;
    typedef long long ll;typedef unsigned int uint;
    int a[maxn],comb[maxn][maxn],f[maxn][maxn<<1],pow2[maxn];
    inline int Main(){
        pow2[0]=1;for(int i=1;i<=maxr;++i)pow2[i]=(pow2[i-1]<<1)%mod;
        comb[0][0]=1;for(int i=1;i<=maxr;++i){comb[i][0]=1;
            for(int j=1;j<=maxr;++j)comb[i][j]=(comb[i-1][j-1]+comb[i-1][j])%mod;}
        for(int i=0;i<=maxr;++i)for(int j=i;j>=0;--j)f[i][j]=(f[i][j+2]+comb[i][j])%mod;
        int testcase,test;cin>>testcase>>test;while(test--){
            int n,m;cin>>n>>m;for(int i=1;i<=n;++i)cin>>a[i];sort(a+1,a+n+1);
            //for(int i=1;i<=n;++i)clog<<a[i]<<' ';clog<<'\n';
            int ans=0;for(int i=1;i<=n;++i){int base=upper_bound(a+1,a+n+1,a[i])
                -a,bound=lower_bound(a+1,a+n+1,a[i]<<1)-a,low=base-i-1,
                mid=bound-base,up=n-bound+1;ans=((uint)ans+(uint)f[n-i][max((m^mid
                ^up)&1,m-mid-up)]+(uint)mod-(uint)f[n-i][max((m^up)&1,m-up)])%mod;
                for(int j=i-1,len=0;j;--j){while(a[bound-len-1]>a[i]+a[j])++len;
                    ans=(ans+ll(f[n-i][max((m^len^up)&1,m-len-up)]+
                    mod-f[n-i][max((m^up)&1,m-up)])*pow2[j-1])%mod;}
            }cout<<(pow2[n]+mod-ans)%mod<<'\n';
        }return 0;
    }
}
int main(){freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    SOLUTION::Main();return 0;
}