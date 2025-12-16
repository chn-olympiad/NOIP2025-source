#include<bits/stdc++.h>
#define pb push_back
#define mkp make_pair
#define all(x) x.begin(),x.end()
using namespace std;
#define int long long
//typedef long long ll; const ll linf=1e18;
const int N=5009,inf=1e9,mod=998244353;
int n,m,a[N],chos[N],p[N];
int qpow(int x,int y){
    int ans=1;
    while(y){
        if(y&1) ans=1ll*ans*x%mod;
        x=1ll*x*x%mod;
        y>>=1;
    }
    return ans;
}
bool cmp(int x,int y){
    if(a[x]/chos[x]!=a[y]/chos[y]) return a[x]/chos[x]>a[y]/chos[y];
    if(chos[x]!=chos[y]) return chos[x]<chos[y];
    return x<y;
}
int s[2][N];
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]*=2;
    }
    if(m==2*n-1){
        cout<<qpow(2,n)<<"\n";
        return;
    }
    if(n<=10){
        int lmt=(1<<n),ret=(1<<n);
        for(int i=0;i<lmt;i++){
            for(int j=1;j<=n;j++){
                chos[j]=(i>>(j-1)&1)+1;
            }
            for(int j=1;j<=n;j++) p[j]=j;
            sort(p+1,p+1+n,cmp);
            int tmpm=m,tmp=0,ans=0,lst2=0,lst1=0,lst3=0;
            for(int j=1;j<=n;j++){
                if(tmpm>=chos[p[j]]){
                    tmpm-=chos[p[j]];
                    tmp+=a[p[j]];
                }
            }
            vector<int> v[2];
            for(int j=1;j<=n;j++) if(chos[j]==1) v[0].pb(a[j]);
            for(int j=1;j<=n;j++) if(chos[j]==2) v[1].pb(a[j]);
            sort(all(v[0])); reverse(all(v[0]));
            sort(all(v[1])); reverse(all(v[1]));
            for(int j=1;j<=v[0].size();j++) s[0][j]=s[0][j-1]+v[0][j];
            for(int j=1;j<=v[1].size();j++) s[1][j]=s[1][j-1]+v[1][j];
            for(int i=0;i<=n&&i*2<=m;i++){
                ans=max(ans,s[0][m-2*i]+s[1][i]);
            }
            if(ans!=tmp) ret--;
            // cout<<i<<" "<<ans<<" "<<tmp<<"\n";
        }
        cout<<ret<<"\n";
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}