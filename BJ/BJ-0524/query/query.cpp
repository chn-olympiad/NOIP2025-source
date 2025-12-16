#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
ll a[50005];
ll pre[50005];
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for (int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    ll zd=0;
    ll tot=0;
    ll pl=0,pr=0;
    for (int i=1;i<=n;i++){
        tot+=a[i];
        tot=max(tot,0ll);
        zd=max(zd,tot);
    }
    tot=0;
    ll tl=1;
    for (int i=1;i<=n;i++){
        tot+=a[i];
        if(tot<0){
            tl=i+1;
            tot=0;
        }
        if(tot>zd){
            zd=tot;
            pl=tl,pr=i;
        }
    }
    int q;
    cin>>q;
    while(q--){
        ll l,r;
        cin>>l>>r;
        ull ans=0;
        for (int i=1;i<=n;i++){
            if(pl<=i&&i<=pr&&pr-pl+1>=l&&pr-pl+1<=r){
                ull psp=1ull*(zd)*i;
                ans^=psp;
                continue;
            }
            ll mx=-1e18;
            for (int len=l;len<=r;len++){
                int tl=max(1,i-len+1),tr=tl+len-1;
                if(tr>n){
                    break;
                }
                ll tot=pre[tr]-pre[tl-1];
                mx=max(mx,tot);
                // if(i==3)
                // cout<<tl<<" "<<tr<<" "<<tot<<"\n";
                while(tl<=i){
                    tot-=a[tl];
                    tl++,tr++;
                    if(tr>n||tl>i){
                        break;
                    }
                    tot+=a[tr];
                    // if(i==3)
                    // cout<<tl<<" "<<tr<<" "<<tot<<"\n";
                    mx=max(mx,tot);
                }
            }
            // cout<<mx<<"\n";
            ull psp=1ull*mx*i;
            ans^=psp;
        }
        cout<<ans<<"\n";
    }
    return 0;
}