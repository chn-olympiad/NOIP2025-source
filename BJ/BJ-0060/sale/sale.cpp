#include<bits/stdc++.h>
using namespace std;
#define ll long long
//#define ull unsigned long long
#define maxn 50005
int n,q;
ll a[50005];
int L,R,l,r;
ll k;
unsigned long long ans;
ll w[maxn*4],lzy[maxn*4];
ll qz[maxn];
void pushup(int u){
    w[u]=w[u*2]+w[u*2+1];
}
void build(int u,int L,int R){
    if(L==R){
        w[u]=a[L];
        return;
    }
    int mid=(L+R)/2;
    build(u*2,L,mid);
    build(u*2+1,mid+1,R);
    pushup(u);
}
bool inrange(int L,int R,int l,int r){
    return L>=l&&R<=r;
}
bool outofrange(int L,int R,int l,int r){
    return L>r||R<l;
}
void maketag(int u,int len,ll x){
    lzy[u]+=x;
    w[u]+=len*x;
}
void pushdown(int u,int L,int R){
    int mid=(L+R)/2;
    maketag(u*2,mid-L+1,lzy[u]);
    maketag(u*2+1,L-mid,lzy[u]);
    lzy[u]=0;
}
ll query(int u,int L,int R,int l,int r){
    if(inrange(L,R,l,r)) return w[u];
    else if(!outofrange(L,R,l,r)){
        pushdown(u,L,R);
        int mid=(L+R)/2;
        return query(u*2,L,mid,l,r)+query(u*2+1,mid+1,R,l,r);
    }
    return 0;
}
void update(int u,int L,int R,int l,int r,ll x){
    if(inrange(L,R,l,r)) maketag(u,R-L+1,x);
    else if(!outofrange(L,R,l,r)){
        pushdown(u,L,R);
        int mid=(L+R)/2;
        update(u*2,L,mid,l,r,x);
        update(u*2+1,mid+1,R,l,r,x);
        pushup(u);
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    //build(1,1,n);
    for(int i=1;i<=n;i++){
        qz[i]=qz[i-1]+a[i];
    }
    cin>>q;
    for(int i1=1;i1<=q;i1++){
        ans=0;
        cin>>L>>R;
        for(int len=R;len<=L;len++){
            for(int i=1;i<=n;i++)a[i]=0;
            for(int l=1;l+len-1<=n;l++){
                a[l]=qz[r+len-l]-qz[r];
            }
            build(1,1,n);
        }
        for(int i=1;i<=n;i++){
            k=-2147483648;
            for(l=max(i-R+1,1);l<=i;l++){
                for(int len=max({i-l+1,L});len<=R;len++){
                    r=l+len-1;
                    if(r>n) break;
                    k=max(k,qz[r]-qz[l-1]);
                    //cout<<l<<' '<<r<<' '<<qz[r]-qz[l-1]<<endl;
                }
            }
            //cout<<k<<endl;
            ans^=(i*k);
        }
        cout<<ans<<endl;
    }
    return 0;
    /*int l,r,x;
    cin>>l>>r>>x;
    update(1,1,n,l,r,x);
    cin>>l>>r;
    cout<<query(1,1,n,l,r);
    return 0;*/
}
