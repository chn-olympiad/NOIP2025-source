#include<bits/stdc++.h>
using namespace std;
const int N=1e6;
int tree[4*N],tag[4*N],a[N],n;
int ls(int x){
    return x<<1;
}
int rs(int x){
    return (x<<1)|1;
}

void pushup(int p){
    tree[p]=tree[ls(p)]+tree[rs(p)];
    return;
}
void build(int p,int pl,int pr){
    if(pl==pr){
        tree[p]=a[p];
        return;
    }
    int mid=(pl+pr)>>1;
    build(ls(p),pl,mid);
    build(rs(p),mid+1,pr);
    pushup(p);
    return;
}
void pushdown(int p,int pl,int pr,int ml,int mr,int val){
    if(pl>=ml&&pr<=mr){
        tree[p]+=(mr-ml+1)*val;
        tag[p]+=val;
        return;
    }
    int mid=(pl+pr)>>1;
    pushdown(ls(p),pl,mid,ml,mr,val);
    pushdown(rs(p),mid+1,pr,ml,mr,val);
}
void update(int p,int pl,int pr,int val){
    int mid=(pl+pr)>>1;
    if(pl==pr){
        tree[p]+=val;
        tag[p]=0;
        return;
    }
    update(ls(p),pl,mid,val+tag[p]);
    update(rs(p),mid+1,pr,val+tag[p]);
    pushup(p);
    tag[p]=0;
    return;
}
int q(int p,int pl,int pr,int ml,int mr){
    if(pl>=ml&&pr<=mr){
        return tree[p];
    }
    int ans=0;
    int mid=(pl+pr)>>1;
    if(ml>mid){
        return q(rs(p),mid+1,pr,ml,mr);
    }else if(mr<=mid)return q(ls(p),pl,mid,ml,mr);
    else{

        update(p,pl,pr,0);
        return q(ls(p),pl,mid,ml,mr)+q(rs(p),mid+1,pr,ml,mr);
    }
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)cin>>a[i];
    build(1,1,n);
    int q;
    while(q--){
        int l,r;
        cin>>l>>r;
    }

}
