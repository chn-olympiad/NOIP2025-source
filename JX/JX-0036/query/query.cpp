#include<bits/stdc++.h>
#define int long long
#define ll unsigned long long
using namespace std;
const int N=5e4+10,M=3010,inf=1e10;
struct node{
    int l,r,pre,tag;
}t[N*4];
void build(int p,int l,int r){
    t[p].l=l,t[p].r=r;
    t[p].pre=t[p].tag=-inf;
    if(l==r)return;
    int mid=(l+r)/2;
    build(p*2,l,mid);
    build(p*2+1,mid+1,r);
}
void spread(int p){
    t[p*2].pre=max(t[p*2].pre,t[p].tag);
    t[p*2+1].pre=max(t[p*2+1].pre,t[p].tag);
    t[p*2].tag=max(t[p*2].tag,t[p].tag);
    t[p*2+1].tag=max(t[p*2+1].tag,t[p].tag);
}
void change(int p,int l,int r,int w){
    if(l<=t[p].l&&t[p].r<=r){
        t[p].pre=max(t[p].pre,w);
        t[p].tag=max(t[p].tag,w);
        return;
    }
    spread(p);
    int mid=(t[p].l+t[p].r)/2;
    if(l<=mid)change(p*2,l,r,w);
    if(r>mid)change(p*2+1,l,r,w);
}
int ask(int p,int x){
    if(x==t[p].l&&x==t[p].r){
        return t[p].pre;
    }
    spread(p);
    int mid=(t[p].l+t[p].r)/2;
    if(x<=mid)return ask(p*2,x);
    else return ask(p*2+1,x);
}
int n,a[N],sum[N],q,L[N],R[N],b[M][M];
struct node1{
    int l,r,pre;
}tt[N*4];
void build1(int i,int p,int l,int r){
    tt[p].l=l,tt[p].r=r;
    if(l==r){
        tt[p].pre=b[i][l];
        return;
    }
    int mid=(l+r)/2;
    build1(i,p*2,l,mid);
    build1(i,p*2+1,mid+1,r);
    tt[p].pre=max(tt[p*2].pre,tt[p*2+1].pre);
}
int ask1(int p,int l,int r){
    if(l<=tt[p].l&&tt[p].r<=r){
        return tt[p].pre;
    }
    int mid=(tt[p].l+tt[p].r)/2,ans=-inf;
    if(l<=mid)ans=max(ans,ask1(p*2,l,r));
    if(r>mid)ans=max(ans,ask1(p*2+1,l,r));
    return ans;
}
ll an[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    if(n>3000){
        while(q--){
            int L,R;
            cin>>L>>R;
            build(1,1,n);
            for(int l=1;l+L-1<=n;l++){
                int r=l+L-1;
                int val=sum[r]-sum[l-1];
                change(1,l,r,val);
            }
            ll ans=0;
            for(ll i=1;i<=n;i++){
                ans=ans^(i*(ll)ask(1,i));
            }
            cout<<ans<<'\n';
        }
        return 0;
    }
    for(int i=1;i<=n;i++){
        cin>>L[i]>>R[i];
    }
    for(int len=1;len<=n;len++){
        build(1,1,n);
        for(int l=1;l+len-1<=n;l++){
            int r=l+len-1;
            int val=sum[r]-sum[l-1];
            change(1,l,r,val);
        }
        for(int i=1;i<=n;i++){
            b[i][len]=ask(1,i);
        }
    }
    for(int i=1;i<=n;i++){
        build1(i,1,1,n);
        for(int j=1;j<=q;j++){
            an[j]=an[j]^((ll)i*(ll)ask1(1,L[j],R[j]));
        }
    }
    for(int i=1;i<=q;i++){
        cout<<an[i]<<'\n';
    }
    return 0;
}
