#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll N=5e4+10;
ll n,a[N],q,l,r,sum[N],st[N][22],pos[N][22],res;
ull ans;
void init(){
    for(int i=1;i<=n;i++) st[i][0]=sum[i],pos[i][0]=i;
    for(int j=1;(1<<j)<=n;j++)
        for(int i=1;i+(1<<j)-1<=n;i++){
            if(st[i][j-1]<st[i+(1<<j-1)][j-1]) st[i][j]=st[i+(1<<j-1)][j-1],pos[i][j]=pos[i+(1<<j-1)][j-1];
            else st[i][j]=st[i][j-1],pos[i][j]=pos[i][j-1];
        }
}
ll query(ll l,ll r){
    r=min(r,n);
    ll k=__lg(r-l+1);
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;init();
    while(q--){
        cin>>l>>r;ans=0;
        for(int i=1;i<=n;i++){
            res=-1e18;
            for(int j=max(1ll,i-r+1);j<=i&&j+l-1<=n;j++)
                res=max(res,query(max((ll)i,j+l-1),j+r-1)-sum[j-1]);
            ans^=((ull)res)*i;
        }
        cout<<ans<<"\n";
    }
    return 0;
}