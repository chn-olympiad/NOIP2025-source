#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
bool S;
constexpr ll maxn=5e4+5,inf=1e18;
ll n,arr[maxn],q,L[maxn],R[maxn];
namespace cod1{
    ll ans[3005][3005];
    struct SGT{
        ll num[3005*4];
        void pushdown(ll rt){
            num[rt<<1]=max(num[rt<<1],num[rt]);
            num[rt<<1|1]=max(num[rt<<1|1],num[rt]);
        }
        void build(ll l,ll r,ll rt){
            num[rt]=-inf;
            if(l==r){
                //num[rt]=-inf;
                return;
            }
            ll m=(l+r)>>1;
            build(l,m,rt<<1);
            build(m+1,r,rt<<1|1);
        }
        void update(ll l,ll r,ll L,ll R,ll c,ll rt){
            if(L<=l && r<=R){
                num[rt]=max(1ll*num[rt],c);
                return;
            }
            ll m=(l+r)>>1;
            pushdown(rt);
            if(L<=m)update(l,m,L,R,c,rt<<1);
            if(m<R)update(m+1,r,L,R,c,rt<<1|1);
        }
        void getans(ll i,ll l,ll r,ll rt){
            if(l==r){
                ans[i][l]=num[rt];
                return;
            }
            ll m=(l+r)>>1;
            pushdown(rt);
            getans(i,l,m,rt<<1);
            getans(i,m+1,r,rt<<1|1);
        }
        //int num[3005*4];
        void pushup(ll rt){
            num[rt]=max(num[rt<<1],num[rt<<1|1]);
        }
        void build2(ll i,ll l,ll r,ll rt){
            if(l==r){
                num[rt]=ans[l][i];
                return;
            }
            ll m=(l+r)>>1;
            build2(i,l,m,rt<<1);
            build2(i,m+1,r,rt<<1|1);
            pushup(rt);
        }
        ll getans2(ll l,ll r,ll L,ll R,ll rt){
            //assert(R>=L);
            if(L<=l && r<=R){
                return num[rt];
            }
            ll m=(l+r)>>1,ans=-inf;
            if(L<=m)ans=max(ans,getans2(l,m,L,R,rt<<1));
            if(m<R)ans=max(ans,getans2(m+1,r,L,R,rt<<1|1));
            return ans;
        }
    }T[3005];
    // struct SGT2{
        
    // }T2[3005];
    void work(){
        for(int i=1;i<=n;i++){
            T[i].build(1,n,1);
        }
        for(int i=1;i<=n;i++){
            ll sum=0;
            for(int j=i;j<=n;j++){
                sum+=arr[j];
                T[j-i+1].update(1,n,i,j,sum,1);
            }
        }
        for(int i=1;i<=n;i++){
            T[i].getans(i,1,n,1);
        }
        // for(int i=1;i<=n;i++){
        //     for(int j=1;j<=n;j++){
        //         cerr<<ans[i][j]<<" ";
        //     }
        //     cerr<<"\n";
        // }
        for(int i=1;i<=n;i++){
            T[i].build2(i,1,n,1);
        }
        for(int i=1;i<=q;i++){
            ull ret=0;
            for(ull j=1;j<=n;j++){
                ret^=1ull*j*T[j].getans2(1,n,L[i],R[i],1);
            }
            cout<<ret<<"\n";
        }
    }
}
bool E;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>arr[i];
    }
    cin>>q;
    bool flgA=true,flgB=true,flgC=true;
    for(int i=1;i<=q;i++){
        cin>>L[i]>>R[i];
        if(L[i]!=R[i])flgA=false;
        if(R[i]>32)flgB=false;
        if(L[i]>16 || R[i]<n-1000)flgC=false;
    }
    cod1::work();
    //cerr<<1.0*(&E - &S)/1024/1024<<"\n";
    return 0;
}