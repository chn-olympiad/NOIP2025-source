#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define a(a,b) (((a)+(b))%Mod)
#define s(a,b) ((((a)-(b))%Mod+Mod)%Mod)
#define m(a,b) ((a)*(b)%Mod)
#define vi vector<int>
#define pb emplace_back
#define pii pair<int,int>
#define fi first
#define se second
#define endl '\n'
#define FLG cerr<<"GOOD"<<endl
#define tomin(a,b) (a=min(a,b))
#define tomax(a,b) (a=max(a,b))
#define ll unsigned long long
int rd(){
    #define gc getchar
    int x=0,ch=gc(),f=1;
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=gc();
    }
    return x*f;
}
const int N=1e3+4,INF=1e9;
struct node{
    int l,r,ls,rs;
    int val=-INF;
    int tag=-INF;
}seg[N<<1];
#define ls(x) seg[x].ls
#define rs(x) seg[x].rs
int ct;
void up(int x){
    seg[x].val=max(seg[ls(x)].val,seg[rs(x)].val);
}
void down(int x){
    if(seg[x].tag!=-INF){
        if(ls(x)){
        tomax(seg[ls(x)].val,seg[x].tag);
        tomax(seg[ls(x)].tag,seg[x].tag);
        }
        if(rs(x)){
        tomax(seg[rs(x)].val,seg[x].tag);
        tomax(seg[rs(x)].tag,seg[x].tag);}
        seg[x].tag=-INF;
    }
}
int build(int l,int r){
    int x=++ct;
    seg[x].l=l,seg[x].r=r;
    if(l==r) return x;
    int mid=l+r>>1;
    ls(x)=build(l,mid);
    rs(x)=build(mid+1,r);
    return x;
}
void modify(int L,int R,int val,int x=1){
    int l=seg[x].l,r=seg[x].r;
    if(L<=l&&r<=R){
        tomax(seg[x].tag,val);
        tomax(seg[x].val,val);
        return;
    }
    int mid=l+r>>1;
    if(L<=mid) modify(L,R,val,ls(x));
    if(R>mid) modify(L,R,val,rs(x));
    up(x);
}
ll query(int p,int x=1){
    int l=seg[x].l,r=seg[x].r;
    if(l==r) return (ll)seg[x].val;
    down(x);
    int mid=l+r>>1;
    if(p<=mid) return query(p,ls(x));
    return query(p,rs(x));
}
int a[N],n;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=rd();
    build(1,n);
    rep(i,1,n) a[i]=rd(),a[i]+=a[i-1];
    int q=rd();
    int l=rd(),r=rd();
    rep(len,l,r){
        rep(i,1,n-len+1){
            int j=i+len-1;
            modify(i,j,a[j]-a[i-1]);
        }
    }
    ll ans=0;
    rep(i,1,n){
        ans^=(i*query(i));
    }
    cout<<ans<<endl;
    return 0;
}