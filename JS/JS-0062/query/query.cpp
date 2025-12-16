#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long

using std::cin;
using std::cout;
using std::endl;

const ll INF=5e18;
ll ans[1005][1005];
ll ans2[1005];

struct SGT{
    struct Node{
        ll l,r;
        ll mx;
    };
    std::vector<Node> tr;
    SGT(ll n){
        tr.resize(4*(n+1));
        build(1,1,n);
    }
    void pushup(ll p){
        tr[p].mx=std::max(tr[p*2].mx,tr[p*2+1].mx);
        return;
    }
    
    void build(ll p,ll l,ll r){
        tr[p].l=l;tr[p].r=r;
        if(tr[p].l==tr[p].r){
            tr[p].mx=-INF;
            return;
        }
        ll mid=(tr[p].l+tr[p].r)>>1;
        build(p*2,l,mid);
        build(p*2+1,mid+1,r);
        pushup(p);
        return;
    }

    ll query(ll p,ll l,ll r){
        if(tr[p].l==l&&tr[p].r==r){
            return tr[p].mx;
        }
        ll mid=(tr[p].l+tr[p].r)>>1;
        if(l<=mid)return query(p*2,l,r);
        else if(r>mid)return query(p*2+1,l,r);
        else return std::max(query(p*2,l,mid),query(p*2+1,mid+1,r));
    }

    void chg(ll p,ll lc,ll x){
        if(tr[p].l==tr[p].r){
            tr[p].mx=x;
            return;
        }
        ll mid=(tr[p].l+tr[p].r)>>1;
        if(lc<=mid)return chg(p*2,lc,x);
        else if(lc>mid)return chg(p*2+1,lc,x);
        pushup(p);
    }
    
};

ll a[10005];

int main(void){

    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    ll n;
    cin>>n;
    SGT sg(n);
    for(ll i=1;i<=n;i++){
        cin>>a[i];
    }
    for(ll l=1;l<=n;l++){
        cout<<l<<"--"<<endl;
        ll sum=0;
        for(ll i=1;i<=l;i++){
            sum+=a[i];
            sg.chg(1,i,-INF);
        }
        for(ll i=l;i<=n;i++){
            sg.chg(1,i,sum);
            if(i==n)break;
            sum-=a[i-l+1];
            sum+=a[i+1];
        }
        for(ll i=1;i<=n;i++){
            ans[l][i]=sg.query(1,i,std::min(i+l-1,n));
            cout<<i<<"---\n";
        }
    }

    ll q;
    cin>>q;
    while(q--){
        ll l,r;
        cin>>l>>r;
        for(ll j=1;j<=n;j++)ans2[j]=-INF;
        for(ll i=l;i<=r;i++){
            for(ll j=1;j<=n;j++){
                ans2[j]=std::max(ans2[j],ans[i][j]);
            }
        }
        ull sum=0;
        for(int i=1;i<=n;i++){
            sum^=(ull)(i)*(ull)(ans2[i]);
        }
        cout<<sum<<endl;
    }

    return 0;

}