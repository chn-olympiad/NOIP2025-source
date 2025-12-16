#include<bits/stdc++.h>
#define reg register
#define rep(i,a,b) for(reg int (i)=(a);(i)<=(b);++(i))
#define drep(i,a,b) for(reg int (i)=(a);(i)>=(b);--(i))
#define ll long long
#define int ll
#define ull unsigned long long
#define il inline
#define pb push_back
#define ins insert
using namespace std;
template<typename T>void cer(T x){cerr<<x<<'\n';}
template<typename T,typename ...A>void cer(T x,A ...r){cerr<<x<<' ';cer(r...);}
const int N=5e4+10;
int sum[N],a[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int n;cin>>n;
    rep(i,1,n){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    int q;cin>>q;
    while(q--){
        int L,R;cin>>L>>R;
        ull ans=0;
        rep(i,1,n){
            int mxn=-1e18;
            rep(len,L,R){
                rep(l,max(1ll,i-len+1),min(i,n-len+1)){
                    mxn=max(mxn,sum[l+len-1]-sum[l-1]);
                }
            }
            ans^=(ull)i*(ull)mxn;
        }
        cout<<ans<<'\n';
    }
    return 0;
}