#include<bits/stdc++.h>
#define ll long long
#define pir pair<int,int>
using namespace std;
const int maxn=50005;
int n,q,L,R,a[maxn];

struct Seg_Tree{
    struct SegTree{
        int l,r;
        ll val,tag;
    }t[maxn<<2];

    int ls(int p){return p<<1;}
    int rs(int p){return (p<<1)+1;}
    int sz(int p){return t[p].r-t[p].l+1;}
    int mid(int p){return (t[p].l+t[p].r)/2;}

    void push_up(int p){t[p].val=t[ls(p)].val+t[rs(p)].val;}

    void push_down(int p){
        t[ls(p)].val+=t[p].tag*sz(ls(p)),t[rs(p)].val+=t[p].tag*sz(rs(p));
        t[ls(p)].tag+=t[p].tag,t[rs(p)].tag+=t[p].tag,t[p].tag=0;
    }

    void build(int p,int u,int v){
        t[p].l=u,t[p].r=v;
        if(u==v){
            t[p].val=a[u];
            return;
        }
        build(ls(p),u,(u+v)/2),build(rs(p),(u+v)/2+1,v),push_up(p);
    }

    ll query(int p,int u,int v){
        if(t[p].l>=u&&t[p].r<=v) return t[p].val;
        push_down(p);
        return (u<=mid(p)?query(ls(p),u,v):0)+(v>mid(p)?query(rs(p),u,v):0);
    }
}seg;

int change(int x){
    bool res=0;
    while(x) res^(x&1),x>>=1;
    return res;
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    seg.build(1,1,n);
    while(q--){
        cin>>L>>R;
        ll ans=0;
        for(int i=1;i<=n;i++){
            for(int l=max(i+1-L,1);l<=min(i+1-R,n);l++)
                for(int r=max(l+L-1,1);r<=min(l+R-1,n);r++)
                    ans=max(seg.query(1,l,r),ans);
        }
        cout<<change(ans)<<"\n";
    }
    return 0;
}