#include<bits/stdc++.h>
using ll=long long;
using ull=unsigned long long;
using namespace std;
constexpr int N=5e4+5,M=20;
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
int n;
int lg[N];
ll a[M][N];
ll query(int l,int r){
    if(l>r)return -1e18;
    int lb=lg[r-l+1];
    return max(a[lb][l],a[lb][r-(1<<lb)+1]);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    FOR(i,2,N-1)lg[i]=lg[i/2]+1;
    cin>>n;
    FOR(i,1,n)cin>>a[0][i],a[0][i]+=a[0][i-1];
    FOR(i,1,M-1)FOR(j,1,n-(1<<i)+1)a[i][j]=max(a[i-1][j],a[i-1][j+(1<<(i-1))]);
    int T;
    cin>>T;
    while(T--){
        int L,R;
        cin>>L>>R;
        ull an(0);
        FOR(i,1,n){
            ll ans(-1e18);
            FOR(j,max(1,i-R-10),i)
                ans=max(ans,query(max(i,j+L-1),min(n,j+R-1))-a[0][j-1]);
            an^=ull(i)*ull(ans);
        }
        cout<<an<<'\n';
    }
    return 0;
}
