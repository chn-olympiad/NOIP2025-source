#pragma GCC optimize(2, 3, "Ofast", "inline")
#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll inf = ~(1LL<<63);
const int N = 5e4+5, Q = 1100;
int n, q;
int ar[N]; ll sum[N];
int L[Q], R[Q];

namespace part1{
    const int N1 = 3e3+5;
    struct { int l,r; ll mx,mn,lazy;bool fd; }tr[N1][N1<<2];
    struct { int l,r; ll mx; }tr2[N1][N1<<2];
    
    void prt(){
        for (int e=1; e<=n; e++){
            for (int i=1; i<=(n<<2); i++){
                if (tr[e][i].l==0) continue;
                cout<<"tr "<<e<<" "<<i<<": (";
                cout<<tr[e][i].l<<", "<<tr[e][i].r<<") "<<tr[e][i].mx<<" "<<tr[e][i].mn<<" "<<tr[e][i].lazy<<" "<<tr[e][i].fd<<endl;
            }
        }
        cout<<endl;
    }

    void push_up(int i, int u){
        int lv=u<<1, rv=u<<1|1;
        tr[i][u].mx=max(tr[i][lv].mx, tr[i][rv].mx);
        tr[i][u].mn=min(tr[i][lv].mn, tr[i][rv].mn);
    }
    void push_down(int i, int u){
        if (!tr[i][u].fd) return;
        int lv=u<<1, rv=u<<1|1;
        int lazy=tr[i][u].lazy;
        tr[i][u].lazy=0; tr[i][u].fd=0;
        tr[i][lv].mx=tr[i][lv].mn=lazy;
        tr[i][lv].lazy=lazy; tr[i][lv].fd=1;
        tr[i][rv].mx=tr[i][rv].mn=lazy;
        tr[i][rv].lazy=lazy; tr[i][rv].fd=1;
    }

    void build(int i, int u, int l, int r){
        tr[i][u].l=l; tr[i][u].r=r;
        tr[i][u].mx=-inf, tr[i][u].mn=-inf;
        tr[i][u].lazy=0;
        tr[i][u].fd=0;
        if (l==r){
            return;
        }
        int mid=(l+r)>>1;
        int lv=u<<1, rv=u<<1|1;
        build(i, lv, l, mid);
        build(i, rv, mid+1, r);
        push_up(i, u);
    }

    void upd(int i, int u, int ql, int qr, ll v){
        int l=tr[i][u].l, r=tr[i][u].r;
        if (ql<=l&&r<=qr){
            if (tr[i][u].mn>=v) return;
            if (tr[i][u].mx<=v){
                tr[i][u].mx=tr[i][u].mn=v;
                tr[i][u].lazy=v;
                tr[i][u].fd=1;
                return;
            }
        }
        if (l==r) return;
        push_down(i, u);
        int mid=(l+r)>>1;
        int lv=u<<1, rv=u<<1|1;
        if (ql<=mid) upd(i, lv, ql, qr, v);
        if (qr>mid) upd(i, rv, ql, qr, v);
        push_up(i, u);
    }

    ll query(int i, int u, int qi){
        int l=tr[i][u].l, r=tr[i][u].r;
        if (l==r){
            if (l==qi) return tr[i][u].mx;
            return -1;
        }
        push_down(i, u);
        int mid=(l+r)>>1;
        int lv=u<<1, rv=u<<1|1;
        if (qi<=mid) return query(i, lv, qi);
        else return query(i, rv, qi);
    }
        
    void push_up2(int i, int u){
        int lv=u<<1, rv=u<<1|1;
        tr2[i][u].mx=max(tr2[i][lv].mx, tr2[i][rv].mx);
    }

    void build2(int i, int u, int l, int r){
        tr2[i][u].l=l; tr2[i][u].r=r;
        tr2[i][u].mx=-inf;
        if (l==r){
                // cout<<"qat "<<i<<" "<<l<<": "<<query(l, 1, i)<<endl;
            tr2[i][u].mx=query(l, 1, i);
            return;
        }
        int mid=(l+r)>>1;
        int lv=u<<1, rv=u<<1|1;
        build2(i, lv, l, mid);
        build2(i, rv, mid+1, r);
        push_up2(i, u);
    }

    ll query2(int i, int u, int ql, int qr){
        int l=tr2[i][u].l, r=tr2[i][u].r;
        if (ql<=l&&r<=qr){
            return tr2[i][u].mx;
        }
        int mid=(l+r)>>1;
        int lv=u<<1, rv=u<<1|1;
        if (qr<=mid) return query2(i, lv, ql, qr);
        else if (ql>mid) return query2(i, rv, ql, qr);
        return max(query2(i, lv, ql, qr), query2(i, rv, ql, qr));
    }

    void solve(){
        for (int i=1; i<=n; i++) build(i, 1, 1, n);
        // prt();
        for (int i=1; i<=n; i++){
            for (int j=i; j<=n; j++){
                int l = j-i+1;
                upd(l, 1, i, j, sum[j]-sum[i-1]);
                // prt();
            }
        }
                // prt();
        for (int i=1; i<=n; i++) build2(i, 1, 1, n);
        for (int i=1; i<=q; i++){
            ull ans=0;
            for (int j=1; j<=n; j++){
                // cout<<"at "<<j<<" "<<L[i]<<" "<<R[i]<<": "<<query2(j, 1, L[i], R[i])<<endl;
                ull k = (ll)j*query2(j, 1, L[i], R[i]);
                ans^=k;
            }
            cout<<ans<<"\n";
        }
    }
}

namespace part2{
    struct { int l,r; ll mx,mn,lazy;bool fd; }tr[1100][N<<2];
    
    void prt(){
        for (int e=1; e<=n; e++){
            for (int i=1; i<=(n<<2); i++){
                if (tr[e][i].l==0) continue;
                cout<<"tr "<<e<<" "<<i<<": (";
                cout<<tr[e][i].l<<", "<<tr[e][i].r<<") "<<tr[e][i].mx<<" "<<tr[e][i].mn<<" "<<tr[e][i].lazy<<" "<<tr[e][i].fd<<endl;
            }
        }
        cout<<endl;
    }

    void push_up(int i, int u){
        int lv=u<<1, rv=u<<1|1;
        tr[i][u].mx=max(tr[i][lv].mx, tr[i][rv].mx);
        tr[i][u].mn=min(tr[i][lv].mn, tr[i][rv].mn);
    }
    void push_down(int i, int u){
        if (!tr[i][u].fd) return;
        int lv=u<<1, rv=u<<1|1;
        int lazy=tr[i][u].lazy;
        tr[i][u].lazy=0; tr[i][u].fd=0;
        tr[i][lv].mx=tr[i][lv].mn=lazy;
        tr[i][lv].lazy=lazy; tr[i][lv].fd=1;
        tr[i][rv].mx=tr[i][rv].mn=lazy;
        tr[i][rv].lazy=lazy; tr[i][rv].fd=1;
    }

    void build(int i, int u, int l, int r){
        tr[i][u].l=l; tr[i][u].r=r;
        tr[i][u].mx=-inf, tr[i][u].mn=-inf;
        tr[i][u].lazy=0;
        tr[i][u].fd=0;
        if (l==r){
            return;
        }
        int mid=(l+r)>>1;
        int lv=u<<1, rv=u<<1|1;
        build(i, lv, l, mid);
        build(i, rv, mid+1, r);
        push_up(i, u);
    }

    void upd(int i, int u, int ql, int qr, ll v){
        int l=tr[i][u].l, r=tr[i][u].r;
        if (ql<=l&&r<=qr){
            if (tr[i][u].mn>=v) return;
            if (tr[i][u].mx<=v){
                tr[i][u].mx=tr[i][u].mn=v;
                tr[i][u].lazy=v;
                tr[i][u].fd=1;
                return;
            }
        }
        if (l==r) return;
        push_down(i, u);
        int mid=(l+r)>>1;
        int lv=u<<1, rv=u<<1|1;
        if (ql<=mid) upd(i, lv, ql, qr, v);
        if (qr>mid) upd(i, rv, ql, qr, v);
        push_up(i, u);
    }

    ll query(int i, int u, int qi){
        int l=tr[i][u].l, r=tr[i][u].r;
        if (l==r){
            if (l==qi) return tr[i][u].mx;
            return -1;
        }
        push_down(i, u);
        int mid=(l+r)>>1;
        int lv=u<<1, rv=u<<1|1;
        if (qi<=mid) return query(i, lv, qi);
        else return query(i, rv, qi);
    }

    void solve(){
        for (int i=1; i<=q; i++) build(i, 1, 1, n);
        // prt();
        for (int k=1; k<=q; k++){
            int l=L[k];
            for (int i=1; i+l-1<=n; i++){
                int j = i+l-1;
                upd(k, 1, i, j, sum[j]-sum[i-1]);
                // prt();
            }
        }
        for (int i=1; i<=q; i++){
            ull ans=0;
            for (int j=1; j<=n; j++){
                // cout<<"at "<<j<<" "<<L[i]<<" "<<R[i]<<": "<<query2(j, 1, L[i], R[i])<<endl;
                ull k = (ll)j*query(i, 1, j);
                ans^=k;
            }
            cout<<ans<<"\n";
        }
    }
}

// namespace part3{
//     struct { int l,r; ll mx,mn,lazy;bool fd; }tr[40][N<<2];
//     struct { int l,r; ll mx; }tr2[N][160];

//     void push_up(int i, int u){
//         int lv=u<<1, rv=u<<1|1;
//         tr[i][u].mx=max(tr[i][lv].mx, tr[i][rv].mx);
//         tr[i][u].mn=min(tr[i][lv].mn, tr[i][rv].mn);
//     }
//     void push_down(int i, int u){
//         if (!tr[i][u].fd) return;
//         int lv=u<<1, rv=u<<1|1;
//         int lazy=tr[i][u].lazy;
//         tr[i][u].lazy=0; tr[i][u].fd=0;
//         tr[i][lv].mx=tr[i][lv].mn=lazy;
//         tr[i][lv].lazy=lazy; tr[i][lv].fd=1;
//         tr[i][rv].mx=tr[i][rv].mn=lazy;
//         tr[i][rv].lazy=lazy; tr[i][rv].fd=1;
//     }

//     void build(int i, int u, int l, int r){
//         tr[i][u].l=l; tr[i][u].r=r;
//         tr[i][u].mx=-inf, tr[i][u].mn=-inf;
//         tr[i][u].lazy=0;
//         tr[i][u].fd=0;
//         if (l==r){
//             return;
//         }
//         int mid=(l+r)>>1;
//         int lv=u<<1, rv=u<<1|1;
//         build(i, lv, l, mid);
//         build(i, rv, mid+1, r);
//         push_up(i, u);
//     }

//     void upd(int i, int u, int ql, int qr, ll v){
//         int l=tr[i][u].l, r=tr[i][u].r;
//         if (ql<=l&&r<=qr){
//             if (tr[i][u].mn>=v) return;
//             if (tr[i][u].mx<=v){
//                 tr[i][u].mx=tr[i][u].mn=v;
//                 tr[i][u].lazy=v;
//                 tr[i][u].fd=1;
//                 return;
//             }
//         }
//         if (l==r) return;
//         push_down(i, u);
//         int mid=(l+r)>>1;
//         int lv=u<<1, rv=u<<1|1;
//         if (ql<=mid) upd(i, lv, ql, qr, v);
//         if (qr>mid) upd(i, rv, ql, qr, v);
//         push_up(i, u);
//     }

//     ll query(int i, int u, int qi){
//         int l=tr[i][u].l, r=tr[i][u].r;
//         if (l==r){
//             if (l==qi) return tr[i][u].mx;
//             return -1;
//         }
//         push_down(i, u);
//         int mid=(l+r)>>1;
//         int lv=u<<1, rv=u<<1|1;
//         if (qi<=mid) return query(i, lv, qi);
//         else return query(i, rv, qi);
//     }
        
//     void push_up2(int i, int u){
//         int lv=u<<1, rv=u<<1|1;
//         tr2[i][u].mx=max(tr2[i][lv].mx, tr2[i][rv].mx);
//     }

//     void build2(int i, int u, int l, int r){
//         tr2[i][u].l=l; tr2[i][u].r=r;
//         tr2[i][u].mx=-inf;
//         if (l==r){
//                 // cout<<"qat "<<i<<" "<<l<<": "<<query(l, 1, i)<<endl;
//             tr2[i][u].mx=query(l, 1, i);
//             return;
//         }
//         int mid=(l+r)>>1;
//         int lv=u<<1, rv=u<<1|1;
//         build2(i, lv, l, mid);
//         build2(i, rv, mid+1, r);
//         push_up2(i, u);
//     }

//     ll query2(int i, int u, int ql, int qr){
//         int l=tr2[i][u].l, r=tr2[i][u].r;
//         if (ql<=l&&r<=qr){
//             return tr2[i][u].mx;
//         }
//         int mid=(l+r)>>1;
//         int lv=u<<1, rv=u<<1|1;
//         if (qr<=mid) return query2(i, lv, ql, qr);
//         else if (ql>mid) return query2(i, rv, ql, qr);
//         return max(query2(i, lv, ql, qr), query2(i, rv, ql, qr));
//     }

//     void solve(){
//         for (int i=1; i<=n; i++) build(i, 1, 1, n);
//         // prt();
//         for (int l=1; l<=32; l++){
//             for (int i=1; i+l-1<=n; i++){
//                 int j = i+l-1;
//                 upd(l, 1, i, j, sum[j]-sum[i-1]);
//                 // prt();
//             }
//         }
//                 // prt();
//         for (int i=1; i<=32; i++) build2(i, 1, 1, 32);
//         for (int i=1; i<=q; i++){
//             ull ans=0;
//             for (int j=1; j<=n; j++){
//                 // cout<<"at "<<j<<" "<<L[i]<<" "<<R[i]<<": "<<query2(j, 1, L[i], R[i])<<endl;
//                 ull k = (ll)j*query2(j, 1, L[i], R[i]);
//                 ans^=k;
//             }
//             cout<<ans<<"\n";
//         }
//     }
// }

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n;
    for (int i=1; i<=n; i++){
        cin>>ar[i];
        sum[i]=sum[i-1]+ar[i];
    }
    bool dop2=true, dop3=true;
    cin>>q;
    for (int i=1; i<=q; i++){
        cin>>L[i]>>R[i];
        if (L[i]!=R[i]) dop2=false;
        if (R[i]>32) dop3=false;
    }
    if (n<=3000){
        part1::solve();
        return 0;
    }
    if (dop2){
        part2::solve();
        return 0;
    }
    // if (dop3){
    //     part3::solve();
    //     return 0;
    // }
    return 0;
}
