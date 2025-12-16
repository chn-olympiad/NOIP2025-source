#include<bits/stdc++.h>
using ll=long long;
using namespace std;
constexpr int N=5000+99,mod=998244353;
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
ll mi2[N];
ll c[N][N];
int n,m;
ll a[N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    mi2[0]=1;
    FOR(i,1,N-1)mi2[i]=mi2[i-1]*2%mod;
    FOR(i,0,N-1){
        c[i][0]=1;
        FOR(j,1,i)c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
    }
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        FOR(i,1,n)cin>>a[i];
        sort(a+1,a+1+n);
        ll ans(0);
        FOR(i,1,n){
            int z=0;
            FOR(j,i+1,n){
                if(a[j]==a[i])continue;
                if(a[j]>=2*a[i])break;
                while(a[z+1]<a[j]-a[i])++z;
                int x=n-j,y=j-i-1;
                if(x+y>=m-2-x&&m-2>=x)(ans+=c[x+y][m-2-x]*mi2[z])%=mod;
            }
        }
        cout<<(mi2[n]-ans+mod)%mod<<'\n';
    }
    return 0;
}
