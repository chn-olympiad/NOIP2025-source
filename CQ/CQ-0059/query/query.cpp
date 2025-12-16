#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
#define ULL unsigned long long
#define LL long long
const int maxn=5e4+5;
const LL inf=1e15;
int n,q;
LL a[maxn],Tre[maxn<<2],maxo[maxn<<2],lz[maxn<<2];
#define lson (u<<1)
#define rson (lson|1)
#define mid (stdl+stdr>>1)
void build(int u,int stdl,int stdr){
    lz[u]=-inf;
    if(stdl==stdr){
        maxo[u]=-a[stdl],Tre[u]=-a[stdl]+lz[u];return;
    }
    build(lson,stdl,mid),build(rson,mid+1,stdr),maxo[u]=max(maxo[lson],maxo[rson]),Tre[u]=max(max(Tre[lson],Tre[rson]),maxo[u]+lz[u]);
}
void modify(int u,int stdl,int stdr,int l,int r,LL d){
    if(r<stdl||l>stdr)return;
    if(l<=stdl and stdr<=r){
        lz[u]=max(lz[u],d),Tre[u]=max(Tre[u],maxo[u]+lz[u]);
        return;
    }
    modify(lson,stdl,mid,l,r,d),modify(rson,mid+1,stdr,l,r,d),maxo[u]=max(maxo[lson],maxo[rson]),Tre[u]=max(max(Tre[lson],Tre[rson]),maxo[u]+lz[u]);
}
LL query(int u,int stdl,int stdr,int l,int r,LL add){
    add=max(add,lz[u]);
    if(r<stdl||l>stdr)return -inf;
    if(l<=stdl and stdr<=r)return max(maxo[u]+add,Tre[u]);
    return max(query(lson,stdl,mid,l,r,add),query(rson,mid+1,stdr,l,r,add));
}
#undef mid
#undef lson
#undef rson
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios_base::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i],a[i]+=a[i-1];
    }
    cin>>q;
    while(q--){
        int lim,rim;ULL res=0;
        cin>>lim>>rim;
        if(lim==rim){
            for(int i=1;i<=n;i++)res^=1ull*(a[i]-a[i-1])*i;
            cout<<res<<endl;
            continue;
        }
        build(1,0,n-1);
        for(int i=n;i>=1;i--){
            modify(1,0,n-1,i-rim,i-lim,a[i]),res^=1ull*i*query(1,0,n-1,0,i-1,-inf);
        }
        cout<<res<<endl;
    }
    return 0;
}