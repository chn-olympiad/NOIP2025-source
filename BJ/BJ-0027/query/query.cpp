#include<bits/stdc++.h>
using namespace std;
namespace AfterTheRainStops{//雨停酱可爱捏～ 最喜欢雨停姐姐啦！
using ll=long long;
constexpr ll inf=10000000000000000;
struct{
    ll mx,mn,lz;
}tr[50001];
int ind(int l,int r){return l+r>>1;}
void chkmax(int u,ll x){
    if(x>tr[u].lz){
        tr[u].lz=x,tr[u].mx=max(tr[u].mx,x-tr[u].mn);
    }
}
void pd(int u,int p,int q){
    chkmax(p,tr[u].lz),chkmax(q,tr[u].lz),tr[u].lz=-inf;
}
void chkmax(int ql,int qr,ll x,int l,int r){
    if(x<=tr[ind(l,r)].lz)return;
    if(ql<=l&&r<=qr)return chkmax(ind(l,r),x);
    int mid=l+r>>1,u=ind(l,r),p=ind(l,mid),q=ind(mid+1,r);
    pd(u,p,q);
    if(ql<=mid)chkmax(ql,qr,x,l,mid);
    if(qr>mid)chkmax(ql,qr,x,mid+1,r);
    tr[u].mx=max(tr[p].mx,tr[q].mx),tr[u].mn=min(tr[p].mn,tr[q].mn);
}
void modify(int x,int l,int r){
    if(l==r){tr[ind(l,r)]={-inf,inf,-inf};return;}
    int mid=l+r>>1,u=ind(l,r),p=ind(l,mid),q=ind(mid+1,r);
    pd(u,p,q);
    if(x<=mid)modify(x,l,mid);
    else modify(x,mid+1,r);
    tr[u].mx=max(tr[p].mx,tr[q].mx),tr[u].mn=min(tr[p].mn,tr[q].mn);
}
ll a[50001];
void build(int l,int r){
    if(l<r){
        int mid=l+r>>1,u=ind(l,r),p=ind(l,mid),q=ind(mid+1,r);
        build(l,mid),build(mid+1,r);
        tr[u].mx=max(tr[p].mx,tr[q].mx),tr[u].mn=min(tr[p].mn,tr[q].mn),tr[u].lz=-inf;
    }else tr[ind(l,r)]={-inf,a[l],-inf};
}
void main(){
    int n,q;
    scanf("%d",&n);
    for(int i=1;i<=n;++i)scanf("%lld",a+i),a[i]+=a[i-1];
    scanf("%d",&q);
    if(n<=30000&&q<=512){
        for(int i=1;i<=q;++i){
            int l,r;
            scanf("%d%d",&l,&r);
            build(0,n);
            unsigned long long res=0;
            for(int j=n;j>=1;--j){
                if(j>=l)chkmax(max(j-r,0),j-l,a[j],0,n);
                unsigned long long t=tr[ind(0,n)].mx;
                res^=(t*j);
                modify(j,0,n);
            }printf("%llu\n",res);
        }
    }
}
}
int main(){
    freopen("query.in","r",stdin),freopen("query.out","w",stdout);
    AfterTheRainStops::main();
    return 0;
}