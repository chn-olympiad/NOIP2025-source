#include<bits/stdc++.h>
#define ll long long 
const int N=5e4+5;
ll a[N];
ll sum[N];
int num[N];
int n;
int q;
__int128_t x;
__int128_t Mod=1;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    Mod=Mod<<64;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%d",&q);
    while(q--){
        int l,r;
        __int128_t tot=0;
        scanf("%d%d",&l,&r);
        for(int i=1;i<=n;i++){
            ll ans=-0x3f3f3f3f3f3f3f3f;
            for(int k=l;k<=r;k++){
                for(int rl=std::max(1,i-k+1);rl<=i;rl++){
                    int rr=rl+k-1;
                    ans=std::max(ans,sum[rr]-sum[rl-1]);
                }
            }
            x=ans*i;
            x=(x+Mod)%Mod;
            tot=tot^x;
        }
        int cnt=0;
        while(tot){
            num[++cnt]=tot%10;
            tot=tot/10;
        }
        for(int i=cnt;i>=1;i--){
            printf("%d",num[i]);
        }
        printf("\n");
    }
    return 0;
}