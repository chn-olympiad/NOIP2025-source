#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,x,y) for(int (i)=(x);(i)<=(y);++(i))
#define pre(i,x,y) for(int (i)=(x);(i)>=(y);--(i))
using namespace std;
const ll N=3000+10;
const ll INF=1e18;

ll n,q,a[N],s[N],maxn[N][N],ans[N];
struct node{
    ll l,r;
}t[N];

void solve(){
    cin>>n;
    rep(i,1,n) cin>>a[i];
    rep(i,1,n) s[i]=s[i-1]+a[i];
    for(int len=1;len<=n;++len)
        for(int j=1;j<=n;++j) 
            maxn[len][j]=-INF;
    for(int len=1;len<=n;++len){
        for(int l=1;l+len-1<=n;++l){
            int r=l+len-1;
            ll sum=s[r]-s[l-1];
            for(int k=l;k<=r;++k){
                maxn[len][k]=max(maxn[len][k],sum);
            }
        }
    }
    cin>>q;
    for(int i=1,x,y;i<=q;++i){
        cin>>x>>y;
        for(int j=1;j<=n;++j) ans[j]=-INF;
        for(int j=x;j<=y;++j){
            for(int k=1;k<=n;++k){
                ans[k]=max(ans[k],maxn[j][k]);
            }
        }
        ull f=0;
        for(int j=1;j<=n;++j) f^=(ull)(j)*(ull)(ans[j]);
        cout<<f<<'\n';
    }

}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int _=1;
    // cin>>_;
    while(_--){
        solve();
    }
}