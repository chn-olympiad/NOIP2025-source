#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,a[50010],q;
ll ans[50010][40];
void solve(){
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(ll i=1;i<=n;i++){
        for(ll j=0;j<=33;j++){
            ans[i][j]=-1e18;
        }
    }
    for(ll i=1;i<=n;i++){
        for(ll j=i;j<=min(n,i+32);j++){
            ll sum=0;
            for(int k=i;k<=j;k++) sum+=a[k];
            for(int k=i;k<=j;k++){
                ans[k][j-i+1]=max(ans[k][j-i+1],sum);
            }
        }
    }
    cin>>q;
    while(q--){
        ll l,r;
        cin>>l>>r;
        ull ot=0;
        for(int i=1;i<=n;i++){
            ll res=-1e9;
            for(int j=l;j<=r;j++) res=max(res,ans[i][j]);
            ot^=res*i;
        }
        cout<<ot<<endl;
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    solve();
    fclose(stdin);
    fclose(stdout);
    return 0;
}