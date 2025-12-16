#include<bits/stdc++.h>

using namespace std;

const int N = 5e4+9, B = 17;
const long long INF = 1e18;

int n, q;
int a[N];
long long sa[N], st1[B][N], st2[B][N];
int ql[N], qr[N];
long long b[N];

long long qmin(int l, int r){
    if(l > r) return INF;
    int t = __lg(r-l+1);
    return min(st1[t][l], st1[t][r-(1<<t)+1]);
}

long long qmax(int l, int r){
    if(l > r) return -INF;
    int t = __lg(r-l+1);
    return max(st2[t][l], st2[t][r-(1<<t)+1]);
}

void init(){
    int t = __lg(n+1);
    for(int i = 0; i <= n; i++){
        st1[0][i] = st2[0][i] = sa[i];
        // printf("x %d %lld\n", i, st1[0][i]);
    }
    for(int i = 1; i <= t; i++){
        for(int j = 0; j+(1<<i)-1 <= n; j++){
            st1[i][j] = min(st1[i-1][j], st1[i-1][j+(1<<(i-1))]);
            st2[i][j] = max(st2[i-1][j], st2[i-1][j+(1<<(i-1))]);
        }
    }
}

long long c[N];

void S(int l, int r, int L, int R){
    if(l == r){
        if(L <= 1 && 1 <= R){
            b[l] = max(b[l], 1ll*a[l]);
        }
        return ;
    }
    int mid = (l+r)/2;
    S(l, mid, L, R);
    S(mid+1, r, L, R);
    // printf("S(%d, %d, %d, %d);\n", l, r, L, R);
    for(int i = mid+1; i <= r; i++){
        int ll = max(1, i-R+1);
        int rr = min(mid, i-L+1);
        c[i] = -INF;
        if(ll > rr) continue;
        c[i] = sa[i]-qmin(ll-1, rr-1);
        // cerr<<qmin(2, 2)<<endl;
        // printf("x %d %d %d %lld\n", i, ll, rr, qmin(ll-1, rr-1));
    }
    for(int i = r; i >= mid+1; i--){
        if(i!=r) c[i] = max(c[i+1], c[i]);
        b[i] = max(b[i], c[i]);
    }
    for(int i = mid; i >= l; i--){
        int ll = max(mid+1, i+L-1);
        int rr = min(n, i+R-1);
        c[i] = -INF;
        if(ll > rr) continue;
        c[i] = qmax(ll, rr)-sa[i-1];
    }
    for(int i = l; i <= mid; i++){
        if(i!=l) c[i] = max(c[i], c[i-1]);
        b[i] = max(b[i], c[i]);
    }
}

int main(){

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        scanf("%d", &a[i]);
        sa[i] = sa[i-1] + a[i];
        // printf("%lld ", sa[i]);
    }
    // puts("");

    init();

    scanf("%d", &q);
    for(int i = 1; i <= q; i++){
        scanf("%d%d", &ql[i], &qr[i]);
        for(int j = 1; j <= n; j++){
            b[j] = -INF;
        }
        S(1, n, ql[i], qr[i]);
        unsigned long long ans = 0;
        // for(int j = 1; j <= n; j++){
        //     printf("%lld ", b[j]);
        // }
        // puts("");
        for(unsigned long long j = 1; j <= n; j++){
            ans ^= (j * (unsigned long long)b[j]);
        }
        printf("%llu\n", ans);
    }

    return 0;
}