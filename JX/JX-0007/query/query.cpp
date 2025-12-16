#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <stack>
#include <vector>
#include <queue>
#include <set>
#include <map>
#include <unordered_map>
#include <random>
#include <time.h>
#define pi pair<int,int>
#define fi first
#define se second
#define int long long
#define db double
// #define db long double
// #define i128 __int128

using namespace std;

const int N=5e4+10,inf=1e18;

int n,m,a[N],s[N];
unsigned long long ans;

struct Segment_tree{

    #define ls(x) x<<1
    #define rs(x) x<<1|1
    #define maxn(x) tr[x].maxn
    #define tag(x) tr[x].tag

    struct node{
        int maxn,tag;
    }tr[N<<2];

    inline void addtag(int p,int k){
        maxn(p)=max(maxn(p),k);
        tag(p)=max(tag(p),k);
    }

    inline void pushup(int p){
        maxn(p)=max(maxn(ls(p)),maxn(rs(p)));
    }

    inline void pushdown(int p){
        if(tag(p)!=inf){
            addtag(ls(p),tag(p));
            addtag(rs(p),tag(p));
            tag(p)=-inf;
        }
    }

    inline void build(int p,int pl,int pr){
        maxn(p)=tag(p)=-inf;
        if(pl==pr){
            return;
        }
        int mid=pl+pr>>1;
        build(ls(p),pl,mid);
        build(rs(p),mid+1,pr);
    }

    inline void update(int p,int pl,int pr,int l,int r,int k){
        if(l<=pl&&r>=pr){
            addtag(p,k);
            return;
        }
        pushdown(p);
        int mid=pl+pr>>1;
        if(l<=mid){
            update(ls(p),pl,mid,l,r,k);
        }
        if(r>mid){
            update(rs(p),mid+1,pr,l,r,k);
        }
        pushup(p);
    }

    inline int query(int p,int pl,int pr,int pos){
        if(pl==pr){
            return maxn(p);
        }
        pushdown(p);
        int mid=pl+pr>>1;
        if(pos<=mid){
            return query(ls(p),pl,mid,pos);
        }
        return query(rs(p),mid+1,pr,pos);
    }

    #undef ls
    #undef rs
    #undef maxn
    #undef tag

}seg;

inline void get(int len){
    for(int i(len);i<=n;++i){
        int r=i,l=r-len+1;
        int sum=s[r]-s[l-1];
        seg.update(1,1,n,l,r,sum);
    }
}

inline void sol(){
    cin>>n;
    for(int i(1);i<=n;++i){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>m;
    while(m--){
        seg.build(1,1,n);
        int L,R;
        cin>>L>>R;
        for(int i(L);i<=R;++i){
            get(i);
        }
        ans=0;
        for(int i(1);i<=n;++i){
            ans^=(unsigned long long)i*(unsigned long long)seg.query(1,1,n,i);
        }
        cout<<ans<<'\n';
    }
    return;
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    // cout<<setiosflags(ios::fixed)<<setprecision(6);
    int T;
    // cin>>T;
    T=1;
    while(T--){
        sol();
    }
    return 0;
}