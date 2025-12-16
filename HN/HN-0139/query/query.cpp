#include<bits/stdc++.h>
using namespace std;
#define int __int128
inline int read(){
    int k=1,s=0;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') k=-k;
    for(;isdigit(c);c=getchar()) s=(s<<1)+(s<<3)+(c^48);
    return k*s;
}
inline void op(int x){
    if(x<0) {putchar('-'),op(-x);return;}
    if(x>9) op(x/10);
    putchar(x%10+48);
}
const int N=50005;
int n,q,a[N],ans[N],sum[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int mod=(1ll<<16)*(1ll<<16);mod*=(1ll<<16)*(1ll<<16);
    // mod--;
    // puts("mod");
    // op(mod);putchar('\n');
    n=read(); 
    for(int i=1;i<=n;++i) a[i]=read(),sum[i]=sum[i-1]+a[i];
    q=read();
    for(int L,R;q;q--){
        L=read(); R=read();
        for(int i=1;i<=n;++i) ans[i]=-1e18;
        for(int len=L;len<=R;++len){
            for(int l=1,r=l+len-1;r<=n;++l,++r){
                for(int i=l;i<=r;++i){
                    ans[i]=max(ans[i],sum[r]-sum[l-1]);
                }
            }
        }
        // for(int i=1;i<=n;++i) op(ans[i]),putchar(' ');putchar('\n');
        int res=0;
        for(int i=1;i<=n;++i){
            int tmp=i*ans[i];
            if(tmp<0) res^=i*(ans[i]+mod)%mod;
            else res^=i*ans[i]%mod;
            // res^=tmp;
        }
        // res=(res%mod+mod)%mod;
        op(res);putchar('\n');
    }
    return 0;
}