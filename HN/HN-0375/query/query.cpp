#include<bits/stdc++.h>
#define int long long
#define uint unsigned long long
using namespace std;
const int N = 5e4+5;
struct tree{
    int tree[N*4],tag[N*4],a[N];
    void pushup(int id){
        tree[id] = max(tree[id*2],tree[id*2+1]);
        return;
    }
    void addtag(int id,int d){
        tree[id]+=d;
        tag[id]+=d;
        return;
    }
    void push_down(int id){
        if(tag[id]){
            addtag(id*2,tag[id]);
            addtag(id*2+1,tag[id]);
            tag[id] = 0;
        }
        return;
    }
    void build(int id,int idl,int idr){
        if(idl==idr){
            tree[id] = a[idl];
            return;
        }
        int mid = (idl+idr)/2;
        build(id*2,idl,mid);
        build(id*2+1,mid+1,idr);
        pushup(id);
        return;
    }
    void update(int id,int idl,int idr,int l,int r,int d){
        if(idl>=l&&idr<=r){
            addtag(id,d);
            return;
        }
        push_down(id);
        int mid = (idl+idr)/2;
        if(mid>=l)update(id*2,idl,mid,l,r,d);
        if(mid<r)update(id*2+1,mid+1,idr,l,r,d);
        pushup(id);
        return;
    }
    int query(int id,int idl,int idr,int l,int r){
        if(idl>=l&&idr<=r)return tree[id];
        push_down(id);
        int mid = (idl+idr)/2,ans = -1e18;
        if(mid>=l)ans = max(ans,query(id*2,idl,mid,l,r));
        if(mid<r)ans = max(ans,query(id*2+1,mid+1,idr,l,r));
        return ans;
    }
}tr;
int n,q,a[N],l,r,as;
uint ans,ps;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for(int i = 1;i<=n;i++)cin >> a[i];
    for(int i = 1;i<=n;i++)a[i]+=a[i-1],tr.a[i] = a[i];
    tr.build(1,1,n);
    cin >> q;
    while(q--){
        cin >> l >> r;
        ans = 0;
        for(int i = 1;i<=n;i++){
            as = -1e18;
            for(int j = max(1LL,i-r+1);j<=min(i,n-l+1);j++){
                as = max(as,tr.query(1,1,n,max(j+l-1,i),min(n,j+r-1))-a[j-1]);
            }
            ps = i;
            ps*=as;
            ans^=ps;
        }
        cout << ans << "\n";
    }
    return 0;
}
/*
100+28+8+5=141,AFO.
*/