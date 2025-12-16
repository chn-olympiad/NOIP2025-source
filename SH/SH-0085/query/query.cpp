#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;
bool st;
int n,q;
int a[N];
using ull = unsigned long long;
namespace BF{
    #define M 1100
    constexpr int inf = 2e9;
    inline void chkmx(int &x,int v){x = (x > v ? x : v);}
    int s[N];
    struct T{
        struct ST{
            short l,r;
            int mx,tag;
        }t[M<<2];
        void pushdown(int p){
            if(t[p].tag != -inf){
                chkmx(t[p<<1].tag,t[p].tag);
                chkmx(t[p<<1|1].tag,t[p].tag);
                t[p<<1].mx = max(t[p<<1].mx,t[p].tag);
                t[p<<1|1].mx = max(t[p<<1|1].mx,t[p].tag);
                t[p].tag = -inf;
            }
        }
        void pushup(int p){t[p].mx = max(t[p<<1].mx,t[p<<1|1].mx);}
        void build(int p,int l,int r){
            t[p].l = l,t[p].r = r;t[p].tag = -inf;
            if(l == r){t[p].mx = -inf;return;}
            int mid = (t[p].l + t[p].r) >> 1;
            build(p<<1,l,mid),build(p<<1|1,mid+1,r);
            pushup(p);
        }
        void chkmax(int p,int l,int r,int v){
            if(t[p].l >= l && t[p].r <= r){t[p].tag = max(t[p].tag,v),t[p].mx = max(t[p].mx,v);return;}
            pushdown(p);
            int mid = (t[p].l + t[p].r) >> 1;
            if(l <= mid)chkmax(p<<1,l,r,v);
            if(r > mid)chkmax(p<<1|1,l,r,v);
            pushup(p);
        }
        int querymx(int p,int l,int r){
            if(t[p].l >= l && t[p].r <= r)return t[p].mx;
            pushdown(p);
            int mid = (t[p].l + t[p].r) >> 1,res = -inf;
            if(l <= mid)res = max(res,querymx(p<<1,l,r));
            if(r > mid)res = max(res,querymx(p<<1|1,l,r));
            return res;
        }
    }vs[M];
    int val[M][M];
    void work(){
        s[0] = 0;
        for(int i = 1; i <= n ; ++ i)s[i] = s[i-1] + a[i];
        for(int i = 1; i <= n ; ++ i)vs[i].build(1,1,n);
        for(int i = 1; i <= n ; ++ i){
            for(int j = i; j <= n ; ++ j){
                vs[j-i+1].chkmax(1,i,j,s[j] - s[i-1]);
            }
        }
        for(int i = 1; i <= n ; ++ i){
            for(int j = 1; j <= n ; ++ j)val[i][j] = vs[j].querymx(1,i,i);
        }
        cin >> q;
        while(q--){
            int L,R;
            cin >> L >> R;
            unsigned long long res = 0;
            for(int i = 1; i <= n ; ++ i){
                int cr = -inf;
                for(int j = L ; j <= R ; ++ j)cr = max(cr,val[i][j]);
                res^=((i)*(ull(cr)));
            }
            cout << res << "\n";
        }

    }
}

namespace BF2{
    #define M 3001
    constexpr int inf = 2e9;
    inline void chkmx(int &x,int v){x = (x > v ? x : v);}
    int s[N];
    struct T{
        struct ST{
            short l,r;
            int mx,tag;
        }t[M<<1];
        void pushdown(int p){
            if(t[p].tag != -inf){
                chkmx(t[p<<1].tag,t[p].tag);
                chkmx(t[p<<1|1].tag,t[p].tag);
                t[p<<1].mx = max(t[p<<1].mx,t[p].tag);
                t[p<<1|1].mx = max(t[p<<1|1].mx,t[p].tag);
                t[p].tag = -inf;
            }
        }
        void pushup(int p){t[p].mx = max(t[p<<1].mx,t[p<<1|1].mx);}
        void build(int p,int l,int r){
            t[p].l = l,t[p].r = r;t[p].tag = -inf;
            if(l == r){t[p].mx = -inf;return;}
            int mid = (t[p].l + t[p].r) >> 1;
            build(p<<1,l,mid),build(p<<1|1,mid+1,r);
            pushup(p);
        }
        void chkmax(int p,int l,int r,int v){
            if(t[p].l >= l && t[p].r <= r){t[p].tag = max(t[p].tag,v),t[p].mx = max(t[p].mx,v);return;}
            pushdown(p);
            int mid = (t[p].l + t[p].r) >> 1;
            if(l <= mid)chkmax(p<<1,l,r,v);
            if(r > mid)chkmax(p<<1|1,l,r,v);
            pushup(p);
        }
        int querymx(int p,int l,int r){
            if(t[p].l >= l && t[p].r <= r)return t[p].mx;
            pushdown(p);
            int mid = (t[p].l + t[p].r) >> 1,res = -inf;
            if(l <= mid)res = max(res,querymx(p<<1,l,r));
            if(r > mid)res = max(res,querymx(p<<1|1,l,r));
            return res;
        }
    }vs[3001];
    int val[3001][3001];
    void work(){
        s[0] = 0;
        for(int i = 1; i <= n ; ++ i)s[i] = s[i-1] + a[i];
        for(int i = 1; i <= n ; ++ i)vs[i].build(1,1,n);
        for(int i = 1; i <= n ; ++ i){
            for(int j = i; j <= n ; ++ j){
                vs[j-i+1].chkmax(1,i,j,s[j] - s[i-1]);
            }
        }
        for(int i = 1; i <= n ; ++ i){
            for(int j = 1; j <= n ; ++ j)val[i][j] = vs[j].querymx(1,i,i);
        }
        cin >> q;
        while(q--){
            int L,R;
            cin >> L >> R;
            unsigned long long res = 0;
            for(int i = 1; i <= n ; ++ i){
                int cr = -inf;
                for(int j = L ; j <= R ; ++ j)cr = max(cr,val[i][j]);
                res^=((i)*(ull(cr)));
            }
            cout << res << "\n";
        }

    }
}
bool ed;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin >> n;
    for(int i = 1; i <= n ; ++ i)cin >> a[i];
    if(n <= 1000)BF::work();
    else if(n <= 3000)BF2::work();
    return 0;
}