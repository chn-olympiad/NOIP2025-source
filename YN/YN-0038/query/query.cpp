#include<bits/stdc++.h>
using namespace std;
using ll =long long;

const int scx=5e4+10;
const ll inf=2e18;
const ll mod=(ll)powl(2,64);
ll n,q;
ll a[scx];
ll k[scx];


int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        a[i]+=a[i-1];
    }
    scanf("%lld",&q);
    while(q--){
        int l,r;
        scanf("%d%d",&l,&r);
        fill(k+1,k+1+n,-inf);
        for(int len=l;len<=r;len++){
            for(int x=1;x<=n-len+1;x++){
                int y=x+len-1;
                //printf("%d %d\n",x,y);
                k[x]=max(k[x],a[y]-a[x-1]);
                k[y]=max(k[y],a[y]-a[x-1]);
            }
        }
        ll ans=0;
        for(int i=1;i<=n;i++){
            ll tmp=i*k[i];
            ans=ans^(tmp%mod);
        }
        printf("%lld\n",ans);
    }
    return 0;
}