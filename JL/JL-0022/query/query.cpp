#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
const int inf=1e18;
int n,q,a[N],s[N],k[N];
int maxx(int x,int y){return (x>y?x:y);}
int minn(int x,int y){return (x<y?x:y);}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    scanf("%lld",&q);
    while(q--){
        for(int i=1;i<=n;i++) k[i]=-inf;
        int L,R;scanf("%lld%lld",&L,&R);
        unsigned long long ans=0;
        for(int len=L;len<=R;len++){
            int enl=n-len+1;
            for(int l=1;l<=enl;l++){
                int r=l+len-1;
                for(int i=l;i<=r;i++){
                    k[i]=maxx(k[i],s[r]-s[l-1]);
                }
            }
        }
        for(int i=1;i<=n;i++){
            unsigned long long t=i;t*=k[i];ans^=t;
        }
        printf("%llu\n",ans);
    }
    return 0;
}