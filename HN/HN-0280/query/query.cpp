#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
using namespace std;
const int N=50010;
const int INF=1e18;
int n,m,a[N],s[N];
struct SGT{
    int t[N<<2],tag[N<<2];
    void build(int x=1,int L=1,int R=n){
        t[x]=tag[x]=-INF;
        if(L==R)return;
        int mid=(L+R)>>1;
        build(ls(x),L,mid);
        build(rs(x),mid+1,R);
    }
    void pushdown(int x){
        if(tag[x]==-INF)return;
        tag[ls(x)]=tag[rs(x)]=tag[x];
        t[ls(x)]=t[rs(x)]=tag[x];
        tag[x]=-INF;
    }
    void upd(int x,int l,int r,int val,int L=1,int R=n){
        if(l<=L&&R<=r){t[x]=tag[x]=val;return;}
        int mid=(L+R)>>1;pushdown(x);
        if(l<=mid)upd(ls(x),l,r,val,L,mid);
        if(mid<r)upd(rs(x),l,r,val,mid+1,R);
    }
    int qry(int x,int pos,int L=1,int R=n){
        if(L==R)return t[x];
        int mid=(L+R)>>1;pushdown(x);
        if(pos<=mid)return qry(ls(x),pos,L,mid);
        else return qry(rs(x),pos,mid+1,R);
    }
}t[33];
struct node{
    int l,r,val;
    bool operator<(const node &o)const{return val<o.val;}
}p[N<<5];
int cnt=0;
int A[N][33];
int st[N][33][7];
int MAX(int x,int l,int r){
    int k=log2(r-l+1);
    return max(st[x][l][k],st[x][r-(1ll<<k)+1][k]);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=min(n,32ll);++i){
        for(int l=1;l+i-1<=n;++l){
            p[++cnt]=(node){l,l+i-1,s[l+i-1]-s[l-1]};
        }
    }
    sort(p+1,p+1+cnt);
    for(int i=1;i<=32;++i){
        t[i].build();
        for(int l=1;l+i-1<=n;++l){
            t[i].upd(1,l,l+i-1,s[l+i-1]-s[l-1]);
        }
    }
    for(int i=1;i<=min(n,32ll);++i)t[i].build();
    for(int i=1;i<=cnt;++i){
        int l=p[i].l,r=p[i].r,val=p[i].val;
        t[r-l+1].upd(1,l,r,val);
    }
    for(int i=1;i<=min(n,32ll);++i){
        for(int l=1;l<=n;++l){
            A[l][i]=t[i].qry(1,l);
            st[l][i][0]=A[l][i];
        }
    }
    for(int l=1;l<=n;++l){
        for(int i=1;(1ll<<i)<=min(n,32ll);++i){
            for(int j=1;j+(1ll<<i)-1<=min(n,32ll);++j){
                st[l][j][i]=max(st[l][j][i-1],st[l][j+(1ll<<(i-1))][i-1]);
            }
        }
    }
    int T;cin>>T;
    while(T--){
        int L,R;
        cin>>L>>R;
        ull Ans=0;
        if(R<=32)for(int i=1;i<=n;++i)Ans^=1ull*i*MAX(i,L,R);
        cout<<Ans<<'\n';
    }
    return 0;
}