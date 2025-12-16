#include<iostream>
#define lc (now<<1)
#define rc (now<<1)+1
using namespace std;
typedef long long ll;
typedef unsigned long long ul;
const int MAXN=5e4+10;
struct Node{
    int l,r;
    ll maxl,lz;
}tr[MAXN<<2];
int n,q;
void Upd(int now){
    tr[now].maxl=max(tr[lc].maxl,tr[rc].maxl);
}
void Lazy(int now,ll val){
    tr[now].maxl=max(tr[now].maxl,val);
    tr[now].lz=max(tr[now].lz,val);
}
void Push_down(int now){
    Lazy(lc,tr[now].lz);
    Lazy(rc,tr[now].lz);
    // tr[now].lz=-1e10;
}
int a[MAXN];
ll sum[MAXN];
void Build(int now,int l,int r){
    tr[now].l=l,tr[now].r=r;
    tr[now].maxl=tr[now].lz=-1e10;
    if(l==r){
        return;
    }
    int mid=l+r>>1;
    Build(lc,l,mid);
    Build(rc,mid+1,r);
    Upd(now);
}
void Update(int now,int l,int r,ll val){
    if(tr[now].lz>=val){
        return;
    }
    if(tr[now].l>=l&&tr[now].r<=r){
        Lazy(now,val);
        return;
    }
    Push_down(now);
    int mid=tr[now].l+tr[now].r>>1;
    if(l<=mid){
        Update(lc,l,r,val);
    }
    if(r>mid){
        Update(rc,l,r,val);
    }
    Upd(now);
}
ul Query(int now,int x){
    if(tr[now].l==tr[now].r){
        return tr[now].maxl;
    }
    Push_down(now);
    int mid=tr[now].l+tr[now].r>>1;
    if(x<=mid) return Query(lc,x);
    else return Query(rc,x);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        Build(1,1,n);
        int l,r;cin>>l>>r;
        for(int j=1;j<=n;j++){
            ll tmp=-1e10;
            for(int k=min(j+r-1,n);k>=j+l-1;k--){
                if(sum[k]-sum[j-1]>tmp){
                    tmp=sum[k]-sum[j-1];
                    Update(1,j,k,sum[k]-sum[j-1]);
                }
            }
        }
        ul ans=0;
        for(ul j=1;j<=n;j++){
            ans^=(j*Query(1,j));
        }
        cout<<ans<<endl;
    }
    return 0;
}