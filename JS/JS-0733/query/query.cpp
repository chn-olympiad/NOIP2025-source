#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll Inf=1e18+7;
ll n,q;
ll a[50005];
ll pre[50005];
ll ans[50005];
ll st[50005];
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(ll i=1;i<=n;i++){
        cin>>a[i];pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    //int cnt=0;
    while(q--){
        ll L,R;cin>>L>>R;
        unsigned long long ANS=0;
        for(ll i=1;i<=n;i++) ans[i]=-Inf;
        for(ll i=1;i<=n;i++){
            ll r=1;
            st[0]=i-1;
            //cout<<L<<" "<<R<<'\n';
            for(ll j=L;j<=min(R,n+1-i);j++){
                //cnt++;
                while(r>1&&pre[st[r-1]]-pre[i-1]<=pre[i+j-1]-pre[i-1]){
                    r--;
                }
                st[r++]=i+j-1;
            }
            for(ll j=1;j<r;j++){
                for(ll k=st[j-1]+1;k<=st[j];k++) ans[k]=max(ans[k],pre[st[j]]-pre[i-1]);
            }
            //cout<<"//";
            //for(int j=1;j<r;j++) cout<<st[j]<<' '<<pre[st[j]]-pre[i-1]<<' ';
            //cout<<endl;
        }
        for(ll i=1;i<=n;i++){
            unsigned long long x=ans[i]*i;
            ANS^=x;
            //cout<<ans[i]<<' ';
        }
        cout<<ANS<<'\n';
    }
    //cout<<cnt<<endl;
    return 0;
}