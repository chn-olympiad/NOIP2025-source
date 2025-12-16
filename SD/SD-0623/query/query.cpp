#include<bits/stdc++.h>
#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define fi first
#define se second
#define beg begin
#define all(x) begin(x),end(x)
#define allt(x,y,z) begin(x)+y,begin(x)+z
#define ull unsigned long long
#define rep(x,y,z) for(int x=(y);x<=(z);x++)
#define per(x,y,z) for(int x=(y);x>=(z);x--)
using namespace std;
#define N 50005
int a[N],s[N];
int L[N],R[N];
int n,q;
namespace sub1{
    int f[3003][3003];
    bool check(){
        return n<=3000;
    }
    struct segtr{
        struct node{ 
            int mx;
        }t[3003<<2]; 
        #define ls p<<1
        #define rs ls|1
        void build(int p,int l,int r,int x){ 
            if(l==r){
                t[p].mx=f[x][l];
                return ;
            }
            int mid=l+r>>1;
            build(ls,l,mid,x);
            build(rs,mid+1,r,x);
            t[p].mx=max(t[ls].mx,t[rs].mx);
        }
        int ask(int p,int l,int r,int pl,int pr){
            if(l<=pl&&pr<=r) return t[p].mx;
            int mid=pl+pr>>1;
            int mx=LLONG_MIN/4;
            if(l<=mid) mx=max(mx,ask(ls,l,r,pl,mid));
            if(r> mid) mx=max(mx,ask(rs,l,r,mid+1,pr));
            return mx;
        }
    }tr[3003];
    void solve(){
        rep(len,1,n){
            deque<int> q;
            rep(l,1,n){
                if(l+len-1<=n){
                    for(;q.size()&&s[q.back()+len-1]-s[q.back()-1]<s[l+len-1]-s[l-1];) q.pop_back();
                    q.emplace_back(l);
                }
                for(;q.size()&&l>q.front()+len-1;) q.pop_front();
                f[l][len]=s[q.front()+len-1]-s[q.front()-1]; 
                // cerr<<"f["<<l<<"]["<<len<<"]="<<f[l][len]<<"\n";
            }
        }
        rep(i,1,n) tr[i].build(1,1,n,i);
        rep(iq,1,q){
            ull ans=0;
            rep(i,1,n){
                ull t=tr[i].ask(1,L[iq],R[iq],1,n);
                t=t*i;
                // cerr<<"{"<<iq<<","<<i<<","<<t<<"}\n";
                ans^=t;
            }
            cout<<ans<<"\n";
        }
    }
}
namespace sub2{
    bool check(){
        rep(i,1,q){
            if(L[i]^R[i]) return 0;
        }
        return 1;
    }
    void solve(){
        rep(iq,1,q){ 
            int len=L[iq];
            deque<int> q;
            ull ans=0;
            rep(l,1,n){
                if(l+len-1<=n){
                    for(;q.size()&&s[q.back()+len-1]-s[q.back()-1]<s[l+len-1]-s[l-1];) q.pop_back();
                    q.emplace_back(l);
                }
                for(;q.size()&&l>q.front()+len-1;) q.pop_front();
                ull d=s[q.front()+len-1]-s[q.front()-1];
                ans^=d*l;
            }
            cout<<ans<<"\n";
        }
    }
}
namespace sub3{
    bool check(){
        rep(i,1,q){
            if(R[i]>32) return 0;
        }
        return 1;
    }
    int f[N][34];
    int d[34][34];
    ull ans[34][34];
    void solve(){ 
        rep(len,1,32){
            deque<int> q;
            rep(l,1,n){
                if(l+len-1<=n){
                    for(;q.size()&&s[q.back()+len-1]-s[q.back()-1]<s[l+len-1]-s[l-1];) q.pop_back();
                    q.emplace_back(l);
                }
                for(;q.size()&&l>q.front()+len-1;) q.pop_front();
                f[l][len]=s[q.front()+len-1]-s[q.front()-1]; 
                // cerr<<"f["<<l<<"]["<<len<<"]="<<f[l][len]<<"\n";
            }
        }
        rep(i,1,n){
            rep(l,1,32){
                d[l][l]=f[i][l];
                ull tt=d[l][l];
                ans[l][l]^=tt*i;
                rep(r,l+1,32){
                    d[l][r]=max(d[l][r-1],f[i][r]);
                    ull t=d[l][r];
                    ans[l][r]^=t*i;
                }
            }
        }
        rep(iq,1,q){
            int l,r;
            l=L[iq];
            r=R[iq];
            cout<<ans[l][r]<<"\n";
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    // cerr<<"mem: "<<sizeof(sub1::tr)/1048576.<<"\n";
    // cerr<<"mem: "<<sizeof(sub1::f)/1048576.<<"\n";
    // cerr<<"mem: "<<sizeof(sub3::f)/1048576.<<"\n";
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    //g++ x.cpp -o x -Wall -Wextra -Wshadow -O2 -std=c++14 -fsanitize=address,undefined
    cin>>n;
    rep(i,1,n) cin>>a[i];rep(i,1,n) s[i]=s[i-1]+a[i];
    cin>>q;
    rep(i,1,q){
        cin>>L[i]>>R[i];
    }
    if(sub1::check()) sub1::solve();
    else if(sub2::check()) sub2::solve();
    else if(sub3::check()) sub3::solve();
    else sub1::solve();
}