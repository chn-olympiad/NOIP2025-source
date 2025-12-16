#include<bits/stdc++.h>
// #include<bits/extc++.h>
#define int long long
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define x first
#define y second
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
#define pb push_back
#define mkp make_pair
#define lowbit(x) (x&-x)
#define all(v) v.begin(),v.end()
#define debug(x) cerr<<#x<<' '<<x<<'\n';
using namespace std;
const int N = 1e6+5, mod = 1e9+7, INF = 1e18;
// using namespace __gnu_pbds;
// tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update> tr;
int a[N],q[N];
int l[N],r[N];
struct segmenttree {
    int tr[N*4],tag[N*4];
    void build(int u,int l,int r) {
        tr[u]=tag[u]=-INF;
        if(l==r) return;
        int mid=l+r>>1;
        build(u*2,l,mid),
        build(u*2+1,mid+1,r);
    }
    void pushdown(int u) {
        if(tag[u]==-INF) return;
        tag[u*2]=max(tag[u*2],tag[u]);
        tag[u*2+1]=max(tag[u*2+1],tag[u]);
        tr[u*2]=max(tr[u*2],tag[u]);
        tr[u*2+1]=max(tr[u*2+1],tag[u]);
        tag[u]=-INF; 
    }
    void update(int u,int l,int r,int ql,int qr,int x) {
        if(ql<=l&&r<=qr) {
            tag[u]=max(tag[u],x);
            tr[u]=max(tr[u],x);
            return;
        } int mid=l+r>>1;
        pushdown(u);
        if(ql<=mid) update(u*2,l,mid,ql,qr,x);
        if(qr>mid) update(u*2+1,mid+1,r,ql,qr,x);
        tr[u]=max(tr[u*2],tr[u*2+1]);
    }
    int query(int u,int l,int r,int id) {
        if(l==r) return tr[u];
        pushdown(u);
        int mid=l+r>>1;
        if(id<=mid) return query(u*2,l,mid,id);
        else return query(u*2+1,mid+1,r,id);
    }
} tr;
int vcr[N];
signed main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int n; cin>>n;
    rep(i,1,n) cin>>a[i],q[i]=q[i-1]+a[i];
    int T; cin>>T;
    rep(i,1,T) cin>>l[i]>>r[i];
    if(n<=10000) {
        rep(cs,1,T) {
            tr.build(1,1,n);
            rep(i,1,n-l[cs]+1) {
                rep(j,i+l[cs]-1,min(n,i+r[cs]-1)) {
                    int zc=q[j]-q[i-1];
                    // cout<<"upd: "<<zc<<' '<<i<<' '<<j<<'\n';
                    tr.update(1,1,n,i,j,zc);
                }
            } ull res=0;
            rep(i,1,n) {
                res^=(ull)(i*tr.query(1,1,n,i));
                // cout<<i<<' '<<tr.query(1,1,n,i)<<' '<<i*tr.query(1,1,n,i)<<'\n';
            }
            cout<<res<<'\n';
        } 
    } else {
        rep(cs,1,T) {
            if(l[cs]==r[cs]) {
                int len=l[cs];
                vector<int> v; v.pb(0);
                for(int l=1,r=len;r<=n;++l,++r) {
                    v.pb(q[r]-q[l-1]);
                } ull res=0;
                deque<int> dq;
                rep(i,1,n) {
                    while(dq.size()&&dq.front()+len-1<i) dq.pop_front();
                    if(i<v.size()) {
                        while(dq.size()&&v[i]>=v[dq.back()]) dq.pop_back();
                        dq.push_back(i); //cerr<<i<<' '<<v[i]<<'\n';
                    }
                    res^=(ull)(v[dq.front()]*i);
                    // cerr<<i<<' '<<v[dq.front()]<<' '<<v[dq.front()]*i<<'\n';
                } cout<<res<<'\n';
            } // cerr<<"successfully run on #"<<cs<<'\n';
            else if(r[cs]-l[cs]<=32) {
                // cerr<<"operation 3\n";
                rep(i,1,n) vcr[i]=-1e18;
                rep(len,l[cs],r[cs]) {
                    vector<int> v; v.pb(0);
                    for(int l=1,r=len;r<=n;++l,++r)
                        v.pb(q[r]-q[l-1]);
                    deque<int> dq;
                    rep(i,1,n) {
                        while(dq.size()&&dq.front()+len-1<i) dq.pop_front();
                        if(i<v.size()) {
                            while(dq.size()&&v[i]>=v[dq.back()]) dq.pop_back();
                            dq.push_back(i); //cerr<<i<<' '<<v[i]<<'\n';
                        }
                        vcr[i]=max(vcr[i],v[dq.front()]);
                        // cerr<<i<<' '<<v[dq.front()]<<' '<<v[dq.front()]*i<<'\n';
                    }
                } ull res=0;
                rep(i,1,n) res^=(ull)(vcr[i]*i);
                cout<<res<<'\n';
            } else {
                tr.build(1,1,n);
                rep(i,1,n-l[cs]+1) {
                    rep(j,i+l[cs]-1,min(n,i+r[cs]-1)) {
                        int zc=q[j]-q[i-1];
                        // cout<<"upd: "<<zc<<' '<<i<<' '<<j<<'\n';
                        tr.update(1,1,n,i,j,zc);
                    }
                } ull res=0;
                rep(i,1,n) {
                    res^=(ull)(i*tr.query(1,1,n,i));
                    // cout<<i<<' '<<tr.query(1,1,n,i)<<' '<<i*tr.query(1,1,n,i)<<'\n';
                }
                cout<<res<<'\n';
            }
        }
    }
    return 0;
}
/*
    1. keep calm and trust urself.
    2. read the problems carefully.
    3. think twice code once, think once code forever.
    4. integer overflow, array size, devided by zero, file I/O.
    5. think about all the algorithms u've learnt.
    6. do not delete, use // instead.
    7. one mistake can't ruin ur test, but mental breakdown can.
    That one day, when we look back at where we started, we'll be amazed by how far we've comed.
    I'll never betray ur love.
*/