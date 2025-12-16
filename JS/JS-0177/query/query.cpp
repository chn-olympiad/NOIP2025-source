#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=3007,LOG=16;
const ll NLINF=(ll)(-1e18)-7;
int n,a[N],q,log2t[N];
ll s[N],b[N];

void init(){
    log2t[1]=0;
    for(int i=2;i<N;i++) log2t[i]=log2t[i>>1]+1;
}

struct ST{
    ll a[N][LOG];
    void init(){
        for(int i=1;i<=n;i++) a[i][0]=b[i];
        for(int j=1;j<LOG;j++){
            for(int i=1;i+(1<<j)-1<=n;i++) a[i][j]=max(a[i][j-1],a[i+(1<<(j-1))][j-1]);
        }
    }
    inline ll query(int l,int r){
        int k=log2t[r-l+1];
        return max(a[l][k],a[r-(1<<k)+1][k]);
    }
}st[N];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    init();
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",a+i);
        s[i]=s[i-1]+a[i];
    }
    for(int len=1;len<=n;len++){
        for(int i=1;i<=n;i++) b[i]=NLINF;
        for(int l=1;l+len-1<=n;l++){
            int r=l+len-1;
            b[l]=s[r]-s[l-1];
        }
        st[len].init();
    }
    scanf("%d",&q);
    while(q--){
        int L,R;
        scanf("%d%d",&L,&R);
        ull ans=0;
        for(int i=1;i<=n;i++){
            ll tot=NLINF;
            for(int len=L;len<=R;len++) tot=max(tot,st[len].query(max(i-len+1,1),i));
            //cerr<<q<<' '<<i<<' '<<tot<<endl;//
            ans^=(ull)(i*tot);
        }
        printf("%llu\n",ans);
    }
    return 0;
}