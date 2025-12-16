#include<iostream>

#define int long long

using namespace std;

typedef unsigned long long ui64;

const int inf=1e18;

static inline void chkmax(int &x,int y){if(x<y)x=y;}

int n,q;
int a[50005];
int f[50005];

int st[18][50005];
static inline void update(int l,int r,int x){
    // for(int i=l;i<=r;++i)
    //     chkmax(st[0][i],x);
    int len=__lg(r-l+1);
    chkmax(st[len][l],x);
    chkmax(st[len][r-(1<<len)+1],x);
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        f[i]=f[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        for(int i=0;i<=16;++i)
            for(int j=1;j<=n;++j)
                st[i][j]=-inf;
        for(int len=l;len<=r;++len)
            for(int i=0;i+len<=n;++i)
                update(i+1,i+len,f[i+len]-f[i]);
        for(int i=16;i;--i)
            for(int j=1;j+(1<<i)-1<=n;++j){
                chkmax(st[i-1][j],st[i][j]);
                chkmax(st[i-1][j+(1<<(i-1))],st[i][j]);
            }
        ui64 ans=0;
        for(int i=1;i<=n;++i)
            ans^=(ui64)i*st[0][i];
        cout<<ans<<'\n';
    }
    return 0;
}