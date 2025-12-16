#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 5;
const int mod = 998244353;

struct node{
    int p , id , w;
}a[N] , tmp[N];

int c , T , n , m , ans;
int dp[N << 1];

void init(){
    cin >> n >> m;

    for(int i = 1 ; i <= n ; i ++){
        cin >> a[i].p; a[i].id = i;
    }
}

bool cmp1(const node &lhs , const node &rhs){
    if(lhs.p * rhs.w == rhs.p * lhs.w){
        if(lhs.p == rhs.p) return lhs.id < rhs.id;
        return lhs.p > rhs.p;
    }
    return lhs.p * rhs.w > rhs.p * lhs.w;
}

bool check(){
    // case R
    int cntR = 0 , r = m;
    memset(dp , 0 , sizeof dp);
    sort(a + 1 , a + n + 1 , cmp1);

    for(int i = 1 ; i <= n ; i ++){
        if(r >= a[i].w) r -= a[i].w , cntR += a[i].p;
    }
    for(int i = 1 ; i <= n ; i ++){
        for(int j = m ; j >= a[i].w ; j --){
            dp[j] = max(dp[j] , dp[j - a[i].w] + a[i].p);
        }
    }
    if(dp[m] == cntR) return true;
    return false;
}

void dfs(){
    for(int i = 0 ; i <= (1 << n) - 1 ; i ++){
        for(int j = 1 ; j <= n ; j ++) a[j].w = 2 , tmp[j] = a[j];
        for(int j = 0 ; j <= n - 1 ; j ++){
            if(i & (1 << j)) a[j + 1].w = 1;
        }
        if(check()) ans ++;
        for(int j = 1 ; j <= n ; j ++) a[j] = tmp[j];
    }
}

void subtask1(){
    ans = 0;
    dfs();
    cout << ans << '\n';
}

bool cmp2(const node &lhs , const node &rhs){
    return lhs.p < rhs.p;
}

int qpow(int a , int b){
    int cnt = 1;
    while(b){
        if(b & 1) cnt = (cnt * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return cnt % mod;
}

void subtask2(){
    sort(a + 1 , a + n + 1 , cmp2);
    
    int idj = 0 , cnt = qpow(2 , n) , cntR = 0;
    for(int i = 1 ; i <= n ; i ++){
        if(a[i].p <= a[n].p / 2) idj = i;
    }
    int k = idj;
    for(int i = idj + 1 ; i <= n - 1 ; i ++){
        while(a[i].p + a[k].p > a[n].p && k >= 1) k --;
        if(a[i].p + a[k].p <= a[n].p) k ++;

        cntR = (cntR + qpow(2 , k - 1) * (qpow(2 , idj - k + 1) - 1) % mod) % mod;
    }
    cout << (cnt - cntR + mod) % mod << '\n';
}

void subtask3(){
    cout << qpow(2 , n) << '\n';
}

signed main(){
    // T2
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);

    cin >> c >> T;

    while(T --){
        init();
        if(c <= 5 && c >= 1) subtask1();
        else if(c == 0 || (c >= 7 && c <= 9) || (c == 14 || c == 15)) subtask2();
        else subtask3();
    }
    
    return 0;
}