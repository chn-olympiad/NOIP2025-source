#include<bits/stdc++.h>
using namespace std;
#define N 5005
#define int long long
#define add(x,y) (x)=(x+y)%mod
const int mod=998244353;
int c,t,n,m,ans,a[N],po[N],C[N][N];
int calc(int x,int y,int z){
    int res=0,up=min(z-x,x);
    for(int i=max(z-x-y,0ll);i<=up;i++)
        add(res,C[x][i]*C[y][z-i*2-(x-i)]);
    // cerr<<res<<"\n";
    return res;
}
namespace baoli{
    int w[N],res=0;
    void solve(){
        int mon=m;
        sort(a+1,a+n+1),reverse(a+1,a+n+1),res=0;
        for(int i=0;i<(1<<n);i++){
            for(int j=0;j<n;j++)  w[j+1]=(i>>j&1);
            for(int j=1;j<=n;j++){
                // if(mon==2)
            }
        }
        cout<<res<<"\n";
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)  cin>>a[i];
    // if(n<=10)  return baoli::solve();
    sort(a+1,a+n+1),reverse(a+1,a+n+1),ans=po[n];
    for(int i=1,posi=0;i<=n;i++){
        while(posi+1<i&&a[posi+1]>=a[i]*2)  posi++;
        // cerr<<posi<<" "<<i-posi<<"\n";
        for(int j=0;j<=posi;j+=2)
            for(int k=1;k<=i-posi-1;k++)
            if(m-j-(posi-j)*2>0&&m<j+(posi-j)*2+k*2+(i-posi-1-k)+1&&((m-j-(posi-j)*2-(i-posi-1-k))&1))
                add(ans,mod-C[i-posi-1][k]*C[posi][j]%mod);//,cerr<<j<<" "<<k<<" "<<ans<<'\n';
        // add(ans,mod-(i-posi-1)*calc(posi,0,m-2-(i-posi-2))%mod);
        // cerr<<ans<<"\n";
        if(posi+i<=m-2)  continue;
        for(int j=i+1,posj=posi+1;j<=n;j++){
            // cerr<<i<<" "<<j<<"\n";
            while(posj<i&&a[posj]>=a[j]*2)  posj++;
            // if(i==2&&j==3)  cerr<<posi<<" "<<posj<<"\n";
            if(a[i+1]>=a[j]*2)  break;
            add(ans,mod-(posj-posi-1)*calc(posi,i-posj,m-2-(posj-posi-2))%mod);
        }
    }
    // cerr<<ans<<"\n";
    cout<<ans<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    po[0]=1;
    for(int i=0;i<N;i++)  C[i][0]=1;
    for(int i=1;i<N;i++)  po[i]=po[i-1]*2%mod;
    for(int i=1;i<N;i++)
        for(int j=1;j<=i;j++)
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
    cin>>c>>t;while(t--)  solve();
}