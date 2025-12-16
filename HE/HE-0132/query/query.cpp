
#include<iostream>
#include<climits>
using namespace std;
#define ll long long
#define ull unsigned long long
const int M = 35 + 20;
const int N = 5e4 + 20;// mle ??
bool st;
ll sum[N],Mx[N << 2], tag[N << 2];
ll f[N][12][M];
ll val[M][N];
int n, q, V, a[N], L[N], R[N];
int log[N];
void build(int id = 1, int l = 1, int r = n){
    Mx[id] = tag[id] = INT_MIN;
    if(l == r)return;
    int mid = (l + r) >> 1;
    build(id << 1, l, mid), build(id << 1 | 1, mid + 1, r);
}

void pushup(int id){
    Mx[id] = max(Mx[id << 1], Mx[id << 1 | 1]);
}
void pushdown(int id){
    if(tag[id] != INT_MIN){
    // cout << id << endl;
        tag[id << 1] = max(tag[id << 1] , tag[id]);
        tag[id << 1 | 1] = max(tag[id << 1 | 1], tag[id]);
        Mx[id << 1] = max(Mx[id << 1], tag[id]);
        Mx[id << 1 | 1] = max(Mx[id << 1 | 1], tag[id]);  
        tag[id] = INT_MIN;
    }
}
void update(int L, int R, ll v, int id = 1, int l = 1, int r = n){
    if(L <= l && r <= R){
        tag[id] = max(tag[id], v);
        Mx[id] = max(Mx[id], v);
        return;
    }
    int mid = (l + r) >> 1;
    pushdown(id);
    if(L <= mid)update(L, R, v, id << 1, l, mid);
    if(R >= mid + 1)update(L, R, v, id << 1 | 1, mid + 1, r);
    pushup(id);
}
ll query(int pos,int id = 1, int l = 1, int r = n){
    if(l == r && pos == l)return Mx[id];
    // cout << id << ' ' << l << ' ' <<  r << ' ' << pos << endl;
    pushdown(id);
    int mid = (l + r) >> 1;
    if(pos <= mid)return query(pos, id << 1, l, mid);
    else return query(pos, id << 1 | 1, mid + 1, r);
}
void buildST(){
    for(int id = 1; id <= n; ++id){
        for(int i = 1; i <= V; ++i)f[id][0][i] = val[i][id];
        for(int j = 1; (1 << j) <= V; ++j){
            for(int i = 1; i + (1 << j) - 1 <= V; ++i){
                f[id][j][i] = max(f[id][j - 1][i], f[id][j - 1][i + (1 << (j - 1))]);
            }
        }
    }   
}
ll find(int id, int l, int r){
    int k = log[(r - l + 1)];
    return max(f[id][k][l], f[id][k][r - (1 << k) + 1]);
}
void mian(){
    for(int i = 2; i <= max(n, V); ++i)log[i] = log[i / 2] + 1;
    for(int i = 1; i <= V; ++i){
        build(1, 1, n);
        for(int j = 1; j + i - 1 <= n; ++j)update(j, j + i - 1, sum[j + i - 1] - sum[j - 1]);    
        for(int j = 1; j <= n; ++j)val[i][j] = query(j);
    }
    buildST();
    ull ans = 0;
    for(int _ = 1; _ <= q; ++_){
        ans = 0;
        for(int i = 1; i <= n; ++i)ans ^= (i * find(i, L[_], R[_]));
        cout << ans << '\n';
    }
}
bool ed;
int cc;
signed main(){
    freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; ++i)cin >> a[i], sum[i] = sum[i - 1] + a[i];
    cin >> q;
    for(int i = 1; i <= q; ++i)cin >> L[i] >> R[i], V = max(R[i], V), cc += (L[i] == R[i]);
    // if(q == 1 || cc == q){     
    //     ull as = 0;
    //     for(int i = 1; i <= q; ++i){
    //         for(int j = L[i]; j <= R[i]; ++j){
                
    //         }
    //     }
    // }
    // else{
        mian();
    // }
    return 0;
}