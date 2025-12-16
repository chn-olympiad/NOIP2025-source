#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
int a[50010],sum[50010];
struct segment_tree{
    struct sgtnode{
        int val,tag,L,R,Lc,Rc;
    }sgt[4*50010];
    void pushdown(int x){
        sgt[x].val=max(sgt[x].val,sgt[x].tag);
        if(sgt[x].L!=sgt[x].R){
            sgt[sgt[x].Lc].tag=max(sgt[sgt[x].Lc].tag,sgt[x].tag);
            sgt[sgt[x].Rc].tag=max(sgt[sgt[x].Rc].tag,sgt[x].tag);
        }
        sgt[x].tag=-1e18;
    }
    void pushup(int x){
        if(sgt[x].L!=sgt[x].R){
            sgt[x].val=max(sgt[sgt[x].Lc].val,sgt[sgt[x].Rc].val);
        }
    }
    void build_(int x,int L,int R){
        sgt[x].val=-1e18;
        sgt[x].tag=-1e18;
        sgt[x].L=L;
        sgt[x].R=R;
        sgt[x].Lc=2*x;
        sgt[x].Rc=2*x+1;
        if(L==R){
            sgt[x].val=-1e18;
            return ;
        }
        int mid=(L+R)/2;
        build_(sgt[x].Lc,L,mid);
        build_(sgt[x].Rc,mid+1,R);
        pushup(x);
    }
    void build(int n){
        build_(1,1,n);
    }
    void upd_(int x,int qL,int qR,int val){
        if(sgt[x].L==qL&&sgt[x].R==qR){
            sgt[x].tag=max(sgt[x].tag,val);
            pushdown(x);
            return ;
        }
        int mid=(sgt[x].L+sgt[x].R)/2;
        if(qR<=mid){
            upd_(sgt[x].Lc,qL,qR,val);
        }
        else if(qL>mid){
            upd_(sgt[x].Rc,qL,qR,val);
        }
        else{
            upd_(sgt[x].Lc,qL,mid,val);
            upd_(sgt[x].Rc,mid+1,qR,val);
        }
        if(sgt[x].L!=sgt[x].R){
            pushdown(sgt[x].Lc);
            pushdown(sgt[x].Rc);
        }
        pushup(x);
    }
    void upd(int qL,int qR,int val){
        upd_(1,qL,qR,val);
    }
    int query_(int x,int qL,int qR){
        pushdown(x);
        if(sgt[x].L==qL&&sgt[x].R==qR){
            return sgt[x].val;
        }
        int mid=(sgt[x].L+sgt[x].R)/2;
        if(qR<=mid){
            return query_(sgt[x].Lc,qL,qR);
        }
        else if(qL>mid){
            return query_(sgt[x].Rc,qL,qR);
        }
        else{
            return max(query_(sgt[x].Lc,qL,mid),query_(sgt[x].Rc,mid+1,qR));
        }
    }
    int query(int qL,int qR){
        return query_(1,qL,qR);
    }
};
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    for(int i=1;i<=n;i++){
        cin >> a[i];
        sum[i]=sum[i-1]+a[i];
    }
    int t;
    cin >> t;
    while(t--){
        int lenL,lenR;
        cin >> lenL >> lenR;
        segment_tree sgt;
        sgt.build(n);
        for(int len=lenL;len<=lenR;len++){
            for(int L=1;L<=n-len+1;L++){
                int R=L+len-1;
                sgt.upd(L,R,sum[R]-sum[L-1]);
            }
        }
        unsigned int ans=0;
        for(int i=1;i<=n;i++){
            ans^=(unsigned int)(i*sgt.query(i,i));
        }
        cout << ans << endl;
    }
    return 0;
}
