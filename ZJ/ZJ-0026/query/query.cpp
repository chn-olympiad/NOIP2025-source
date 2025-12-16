// #define NDEBUG
#include<bits/stdc++.h>
#define For(i,j,k) for(int i=(j);i<=(k);i++)
#define ForD(i,j,k) for(int i=(j);i>=(k);i--)
#define int long long
using namespace std;
bool Mbe;
const int N=5e4+5,Q=1e3+100,inf=2e18;
multiset<int> S[N];
int bel[N],val[Q<<1];
int mx[Q<<3];
void build(int u,int l,int r){
    if(l==r){
        mx[u]=val[l];
        return;
    }
    int mid=(l+r)>>1;
    build(u<<1,l,mid),build(u<<1|1,mid+1,r);
    mx[u]=max(mx[u<<1],mx[u<<1|1]);
}
int query(int u,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr) return mx[u];
    int mid=(l+r)>>1;
    if(qr<=mid) return query(u<<1,l,mid,ql,qr);
    if(ql>mid) return query(u<<1|1,mid+1,r,ql,qr);
    return max(query(u<<1,l,mid,ql,qr),query(u<<1|1,mid+1,r,ql,qr));
}
#define ull unsigned long long
ull ans[Q];
int a[N],sum[N];
void solve(){
    int n; cin>>n;
    For(i,1,n) cin>>a[i],sum[i]=a[i]+sum[i-1];
    int q; cin>>q;
    static int l[Q],r[Q],lsh[Q<<1];
    int len=0;
    For(i,1,q){
        cin>>l[i]>>r[i];
        lsh[++len]=l[i],lsh[++len]=r[i]+1;
    }
    sort(lsh+1,lsh+len+1);
    For(i,1,q) l[i]=lower_bound(lsh+1,lsh+len+1,l[i])-lsh,r[i]=lower_bound(lsh+1,lsh+len+1,r[i]+1)-lsh-1;
    For(i,1,len) bel[lsh[i]]=i;
    For(i,1,n) if(!bel[i]) bel[i]=bel[i-1];
    For(i,1,n){
        For(L,1,n-i+1) S[L].insert(sum[i+L-1]-sum[i-1]);
        For(L,1,i-1) S[L].erase(S[L].find(sum[i-1]-sum[i-L-1]));
        For(j,0,len+1) val[j]=-inf;
        For(L,1,n){
            int vl=*S[L].rbegin();
            val[bel[L]]=max(val[bel[L]],vl);
        }
        build(1,0,len+1);
        For(j,1,q){
            int res=query(1,0,len+1,l[j],r[j]);
            ans[j]^=((ull)(i*res));
        }
    }
    For(i,1,q) cout<<ans[i]<<endl;
}
bool Med;
signed main(){
    fprintf(stderr,"%.3lf MB\n",(&Mbe-&Med)/1048576.0);
    freopen("query.in","r",stdin), freopen("query.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0),cout.tie(0);
    int _=1;
    // cin>>_;
    while(_--) solve();
    cerr<<1e3*clock()/CLOCKS_PER_SEC<<" ms\n";
    return 0;
}