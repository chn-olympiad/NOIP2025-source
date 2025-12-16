#include <bits/stdc++.h>
#define MAN 11451400
#define INF 1e18
#define ll long long
using namespace std;
ll n,q;
ll a[MAN];
ll sum[MAN],ans;
ll k[MAN];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
        sum[i]=a[i]+sum[i-1];
    }
    cin>>q;
    while(q--){
        for(int i=1;i<=n;i++) k[i]=-INF;
        ll L,R;
        cin>>L>>R;
        for(int i=1;i<=n;i++){
            for(int l=1;l<=n;l++)
                for(int r=l;r<=n;r++){
                    if(i>=l&&i<=r&&(r-l+1)>=L&&(r-l+1)<=R)
                        k[i]=max(k[i],sum[r]-sum[l]);
                }
        }
        ans=k[1];cout<<k[1]<<" ";
        for(int i=2;i<=n;i++){
            ans^=k[i];
            cout<<k[i]<<" ";
        }cout<<ans<<endl;
    }
    return 0;
}
