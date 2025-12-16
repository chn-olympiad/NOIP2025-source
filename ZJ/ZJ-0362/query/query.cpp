#include<bits/stdc++.h>
#define al(x) array<ll,x>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const ll MOD=998244353;
const ll N=5e4+5,logN=17,Q=1040;

struct Query{
    int l,r,idx;
}qry[Q];

int n,q;
ll a[N];
ull ans[Q];

ll mx[N][logN];

ll query(int l,int r){
    if(l>r) return -1e18;
    int len=__lg(r-l+1);
    return max(mx[l][len],mx[r-(1<<len)+1][len]);
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    // freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],a[i]+=a[i-1];
    for(int j=0;j<logN;j++)
        for(int i=1;i<=n;i++) mx[i][j]=-1e18;
    for(int i=1;i<=n;i++) mx[i][0]=a[i];
    for(int j=1;j<logN;j++)
        for(int i=1;i+(1<<j)-1<=n;i++)
            mx[i][j]=max(mx[i][j-1],mx[i+(1<<j-1)][j-1]);
    cin>>q;
    for(int i=1;i<=q;i++){
        auto &[l,r,idx]=qry[i];
        cin>>l>>r,idx=i;
    }
    for(int i=1;i<=q;i++){
        auto [l,r,idx]=qry[i];
        for(int j=1;j<=n;j++){
            ll res=-1e18;
            for(int k=max(1,j-l);k<=j;k++){
                if(k+l>n) break;
                if(k>j) continue;
                if(k+l<j) continue;
                if(k+r<j) continue;
                res=max(res,query(k+l,min(k+r,n))-a[k-1]);
                // cout<<k<<","<<query(k+l,min(k+r,n))<<","<<a[k-1]<<" ";
            }
            cout<<res<<"\n";
            ans[idx]^=(ull)j*res;
        }
        // cout<<"\n";
    }
    for(int i=1;i<=q;i++) cout<<ans[i]<<"\n";
}