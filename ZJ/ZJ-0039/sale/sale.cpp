#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int INF=5e4+5;
const int Mod=998244353;
const int INFN=1e6+5;
int fav[INFN],ifav[INFN];
int n,a[INF],m,t,b[INF],p3[INF],id[INF],id3[INF],pow2[INF];
bool cmp(int x,int y) {
    if (a[x]*b[y]!=a[y]*b[x]) return a[x]*b[y]>a[y]*b[x];
    else if (a[x]!=a[y]) return a[x]>a[y];
    else return x<y;
}
int ksm(int x,int y) {
    int ba=x%Mod,ans=1;
    while (y) {
        if (y&1) ans=(ans*ba)%Mod;
        ba=(ba*ba)%Mod;y>>=1;
    }
    return ans;
}
void init() {
    fav[0]=1;int N=1e6;
    for (int i=1;i<=N;i++) fav[i]=fav[i-1]*i%Mod;
    ifav[N]=ksm(fav[N],Mod-2);
    for (int i=N-1;~i;i--) ifav[i]=ifav[i+1]*(i+1)%Mod;
}
int C(int x,int y) {
    if (x<y || y<0) return 0;
    return fav[x]*ifav[x-y]%Mod*ifav[y]%Mod;
}
void solve() {
    cin>>n>>m;
    for (int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+1+n,greater<int>());
    int ba=1,ans=0;for (int i=1;i<=n;i++) ba*=2,ba%=Mod;
    for (int x=1;x<=n;x++) {
        int sum1=0,sum2=0,sum3=0;
        b[x]=2;id[0]=id3[0]=0;
        for (int i=1;i<=n;i++) {
            if (i==x) continue;
            b[i]=2;if (cmp(i,x)) {sum2++;continue;}
            b[i]=1;if (cmp(x,i)) {sum3++;id3[++id3[0]]=i;continue;}
            id[++id[0]]=i;
        }
        // sort(id3+1,id3+1+id3[0],[](int x,int y){return a[x]>a[y];});
        // sort(id+1,id+1+id[0],[](int x,int y){return a[x]>a[y];});
        int PP=0,L=id3[0]+1;
        for (int w=1;w<=id[0];w++) {
            // m-1 w
            // m-1-w
            // m-1-w-sum2
            int I=C(sum2+w-1,m-1-1-sum2);
            while (L-1>=1 && a[id3[L-1]]<a[x]-a[id[w]]) {
                L--;
                PP+=pow2[id3[0]-L];
                if (PP>=Mod) PP-=Mod;
            }
            ans+=PP*I%Mod;ans%=Mod;
            // for (int w2=1;w2<=id3[0];w2++) {
            //     if (a[id[w]]+a[id3[w2]]>=a[x]) continue;
            //     ans+=pow2[id3[0]-w2]*I%Mod;ans%=Mod;
            // }
            if (a[id[w]]<a[x]) {
                ans+=I;ans%=Mod;
            }
        }
    }
    cout<<((ba-ans)%Mod+Mod)%Mod<<"\n";
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pow2[0]=1;init();
    for (int w=1;w<=5e4;w++) 
        pow2[w]=pow2[w-1]*2%Mod;
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int t=0,ID=0;cin>>ID>>t;
    while (t--) solve();
    return 0;
}