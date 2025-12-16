#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,t1,t2,t3) for(ll i=t1;i<=t2;i+=t3)
constexpr ll N=50050;
ll n,a[N],q;
struct Node{ll l,r,val;};
bool operator < (const Node& A,const Node& B){
    if(A.val!=B.val) return A.val>B.val;
    if(A.l!=B.l) return A.l>B.l;
    return A.r>B.r;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    rep(i,1,n,1) cin>>a[i],a[i]+=a[i-1];
    cin>>q;
    while(q--){
        ll l,r;cin>>l>>r;
        set<Node> st;
        unsigned ll ans=0;
        rep(i,1,n,1){
            ll sz=max(1LL,i-r),sz_=max(0LL,i-l);
            rep(j,sz,sz_,1) st.erase({j,i-1,a[i-1]-a[j-1]});
            sz=min(n+1,i+l-1),sz_=min(n,i+r-1);
            rep(j,sz,sz_,1) st.insert({i,j,a[j]-a[i-1]});
            ans^=i*(st.begin()->val);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
