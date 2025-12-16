#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
#define inf (10000000005ll)
#define ls (x<<1)
#define rs ((x<<1)|1)
#define mid ((L[x]+R[x])>>1)
using namespace std;
int n,q,blk,lb[1005],rb[1005],tot;
ll a[50005],s[50005];
int L[200005],R[200005];
__int128 val[200005],lazy[200005];
__int128 vall[60][200005],lazyy[60][200005];
__int128 mod=1;
void pushdown(int x){
    lazy[ls]=max(lazy[ls],lazy[x]);
    val[ls]=max(val[ls],lazy[x]);
    lazy[rs]=max(lazy[rs],lazy[x]);
    val[rs]=max(val[rs],lazy[x]);
    lazy[x]=-inf;
}
void build(int x,int l,int r){
    L[x]=l,R[x]=r;
    val[x]=lazy[x]=-inf;
    tot=max(tot,x);
    if(l==r)return;
    build(ls,l,mid);
    build(rs,mid+1,r);
}
void upd(int x,int l,int r,__int128 v){
    if(l<=L[x]&&R[x]<=r){
        lazy[x]=max(lazy[x],v);
        val[x]=max(val[x],v);
        return;
    }
    pushdown(x);
    if(l<=mid)upd(ls,l,r,v);
    if(r>=mid+1)upd(rs,l,r,v);
}
__int128 ask(int x,int p){
    if(L[x]==p&&p==R[x]){
        return val[x];
    }
    pushdown(x);
    if(p<=mid)return ask(ls,p);
    else return ask(rs,p);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    for(int i=1;i<=64;i++)mod*=2;
    cin>>n;blk=55;
    for(int i=1;i<=(n+blk-1)/blk;i++){
        lb[i]=(i-1)*blk+1;
        rb[i]=min(i*blk,n);
    }
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=(n+blk-1)/blk;i++){
        build(1,1,n);
        for(int len=lb[i];len<=rb[i];len++)
            for(int lef=1,rig=len;rig<=n;lef++,rig++){
                upd(1,lef,rig,s[rig]-s[lef-1]);
            }
        for(int j=1;j<=tot;j++)vall[i][j]=val[j],lazyy[i][j]=lazy[j];
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        __int128 ans=0;
        build(1,1,n);
        int ld=-1,rd;
        for(int i=1;i<=(n+blk-1)/blk;i++){
            if(l<=lb[i]&&rb[i]<=r){
                if(ld==-1)ld=lb[i];
                rd=rb[i];
                for(int j=1;j<=tot;j++)val[j]=max(val[j],vall[i][j]),lazy[j]=max(lazy[j],lazyy[i][j]);
            }
        }
        //for(int i=1;i<=tot;i++){
          //  cout<<i<<":"<<(ll)val[i]<<" "<<(ll)lazy[i]<<"\n";
        //}
        if(ld==-1){
            for(int len=l;len<=r;len++)
                for(int lef=1,rig=len;rig<=n;lef++,rig++){
                    upd(1,lef,rig,s[rig]-s[lef-1]);
                }
        }
        else{
            for(int len=l;len<=ld;len++)
                for(int lef=1,rig=len;rig<=n;lef++,rig++){
                    upd(1,lef,rig,s[rig]-s[lef-1]);
                }
            for(int len=rd+1;len<=r;len++)
                for(int lef=1,rig=len;rig<=n;lef++,rig++){
                    upd(1,lef,rig,s[rig]-s[lef-1]);
                }
        }
        for(int i=1;i<=n;i++){
            ans^=ask(1,i)*i%mod;
        }
        unsigned ll res=ans;
        cout<<res<<"\n";
    }
    return 0;
}
