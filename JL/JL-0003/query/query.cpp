#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
int n,q;
ll a[100100],sum[100100];
__int128 mod=1,ans;
inline void print(__int128 p){
    if(p>10) print(p/10);
    printf("%d",p%10);
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    for(int i=1;i<=64;++i) mod*=2;
    scanf("%d",&n);
    for(int i=1;i<=n;++i) scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
    scanf("%d",&q);
    int L,R;
    ll maxx;
    while(q--){
        scanf("%d%d",&L,&R);
        for(int len=L;len<=R;++len){
            for(int i=1;i<=n;++i){
                maxx=-0x3f3f3f3f3f3f3f3f;
                for(int l=i-len+1;l<=i;++l){
                    if(l>=1&&l+len-1<=n){
                        maxx=max(maxx,sum[l+len-1]-sum[l-1]);
                    }
                    //cout<<i<<' '<<111<<endl;
                }
                ans^=(maxx*i*(__int128)1+mod)%mod;
            }
        }
        print(ans);putchar('\n');
    }
    return 0;
}
