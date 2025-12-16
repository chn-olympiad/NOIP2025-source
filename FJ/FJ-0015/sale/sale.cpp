#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define R read<int>()
#define fi first
#define se second
using namespace std;
template <typename T> inline T read(){
    T x=0,fl=1; char c=getchar();
    while(c<'0'||c>'9') (c=='-'?fl=-1:1),c=getchar();
    while(c>='0'&&c<='9') x=x*10+c-'0',c=getchar();
    return x*fl;
}
const int inf=0x3f3f3f3f,N=5005;
const ll INF=0x3f3f3f3f3f3f3f3f,M=998244353;
int CID,T,n,m,a[N];
ll C[N][N],p2[N];
// bool cmp(int x,char px,int y,char py){
//     int m1=x*py,m2=y*px;
//     if(m1!=m2) return m1<m2;
//     return x<y;
// }
void solve(){
    n=R,m=R;
    for(int i=1;i<=n;i++) a[i]=R;
    sort(a+1,a+n+1,greater<int>());
    // for(int i=1;i<=n;i++) printf("%d ",a[i]); puts("");
    ll ans=0;
    for(int x=1;x<=n;x++){
        int i=x;
        while(i>0&&a[i]==a[x]) i--;
        for(int y=n+1;i>0&&a[i]<2*a[x];i--){
            // if(a[x]*2<=a[i]) continue;
            while(y-1>x&&a[y-1]+a[x]<a[i]) y--;
            // printf("%d %d %d, %d %d\n",x,i,y,x-2,m-2-(i-1));
            if(m-2-(i-1)>=0&&m-2-(i-1)<=x-2)
                (ans+=C[x-2][m-2-(i-1)]*p2[n-y+1])%=M;
            // if(ans) puts("!");
        }
    }
    printf("%lld\n",(p2[n]-ans+M)%M);
}
void init(int n){
    p2[0]=1;
    for(int i=1;i<=n;i++) p2[i]=p2[i-1]*2%M;
    for(int i=0;i<=n;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++)
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%M;
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init(N-2);
    CID=R,T=R;
    for(;T--;solve());
    return 0;
}