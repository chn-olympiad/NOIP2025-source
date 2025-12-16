#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
template<typename T>
inline void chmax(T &a,T b){
    if(a<b) a=b;
}
template<typename T>
inline void chmin(T &a,T b){
    if(a>b) a=b;
}
const int SZ=1<<20;
char buf[SZ],*p1,*p2,ch;
#define gc() (p1==p2&&(p1=buf,p2=buf+fread(buf,1,SZ,stdin)),(p1==p2?EOF:*p1++))
template<typename T> void read(T &x){
    x=0; bool f=0; ch=gc();
    while(!isdigit(ch)){
        if(ch=='-') f=1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=x*10+(ch-'0');
        ch=gc();
    }
    if(f) x=-x;
}
template<typename T> void write(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
namespace cl{
    const int N=5e4+5,Q=1030;
    const ll inf=0x3f3f3f3f3f3f3f3f;
    struct segtree{
        ll a[N<<2],tag[N<<2];
        void init(){
            fill(a,a+(N<<2),-inf);
            fill(tag,tag+(N<<2),-inf);
        }
        void pushup(int u){
            a[u]=max(a[u*2],a[u*2+1]);
        }
        void apply(int u,ll d){
            chmax(a[u],d);
            chmax(tag[u],d);
        }
        void pushdown(int u){
            apply(u*2,tag[u]);
            apply(u*2+1,tag[u]);
        }
        void modify(int u,int L,int R,int l,int r,ll d){
            if(l<=L&&R<=r){
                apply(u,d);
                return ;
            }
            pushdown(u); int mid=L+R>>1;
            if(l<=mid) modify(u*2,L,mid,l,r,d);
            if(r>mid) modify(u*2+1,mid+1,R,l,r,d);
            pushup(u);
        }
        ll query(int u,int L,int R,int l,int r){
            if(l<=L&&R<=r) return a[u];
            pushdown(u); int mid=L+R>>1;
            ll res=-inf;
            if(l<=mid) chmax(res,query(u*2,L,mid,l,r));
            if(r>mid) chmax(res,query(u*2+1,mid+1,R,l,r));
            return res;
        }
        void get(int u,int L,int R,vector<ll> &arr){
            if(L==R){
                arr[L]=a[u];
                return ;
            }
            pushdown(u); int mid=L+R>>1;
            get(u*2,L,mid,arr);
            get(u*2+1,mid+1,R,arr);
        }
    }seg;
    int n,q;
    ll a[N],pre[N];
    int L[N],R[N];
    vector<int> idx[Q];
    vector<vector<ll>> res;
    void work(int len){
        //cerr<<len<<'\n';
        seg.init();
        for(int i=len;i<=n;i++){
            seg.modify(1,1,n,i-len+1,i,pre[i]-pre[i-len]);
        }
        res.push_back(vector<ll>());
        res.back().resize(n+1);
        seg.get(1,1,n,res.back());
        for(int i=1;i<=q;i++){
            if(L[i]>len||R[i]<len) continue;
            idx[i].push_back(res.size()-1);
        }
        //cerr<<len<<'\n';
        //for(int i=1;i<=n;i++) cerr<<res.back()[i]<<' ';cerr<<'\n';
    }
    void main(){
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pre[i]=pre[i-1]+a[i];
        }
        vector<int> tmp(n+2);
        cin>>q;
        for(int i=1;i<=q;i++){
            cin>>L[i]>>R[i];
            tmp[L[i]]++;
            tmp[R[i]+1]--;
        }
        for(int i=1;i<=n;i++){
            tmp[i]+=tmp[i-1];
            if(tmp[i]>0) work(i);
        }
        for(int i=1;i<=q;i++){
            vector<ll> ans(n+1,-inf);
            for(int k:idx[i]){
                //cerr<<k<<' ';
                for(int j=1;j<=n;j++)
                    chmax(ans[j],res[k][j]);
            }//cerr<<'\n';
            ull res=0;
            for(int i=1;i<=n;i++){
                res^=((ull)i*ans[i]);
            }
            cout<<res<<'\n';
        }
    }
}
int main(){
    assert(freopen("query.in","r",stdin));
    assert(freopen("query.out","w",stdout));
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    //cin>>T;
    while(T--){
        cl::main();
    }
    return 0;
}