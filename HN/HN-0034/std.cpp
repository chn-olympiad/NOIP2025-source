#include<bits/stdc++.h>
#define int long long
#define f(i , l , r) for(int i = l;i <= r;i ++)
#define d(i , l , r) for(int i = r;i >= l;i --)
#define lowbit(x) ((x)&-(x))
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
using namespace std;
const int N = 1e6 + 10;
int n , a[N] , tree[N];
void input(int u,int x){
    for(;u <= lim;u += lowbit(u))tree[u] += x;
}
int query(int u){
    int ans = 0;
    for(;u;u -= lowbit(u))ans += tree[u];
    return ans;
}
int lsh[N];
void Lsh(int *a,int n){
    f(i , 1 , n)lsh[i] = a[i];
    sort(lsh + 1 , lsh + 1 + n);
    f(i , 1 , n)a[i] = lower_bound(lsh + 1 , lsh + 1 + n , a[i]) - lsh;
}
int power(int a,int b){
    int res = a , ans = 1;
    for(;b;b >>= 1)ans = ans * ((b & 1) ? res : 1) % mod , res = res * res % mod;
    return ans;
}
int jc[N] , jcm[N];
void init(int n){
    jc[0] = 1;
    f(i , 1 , n)jc[i] = jc[i-1] * i % mod;
    jcm[n] = power(jc[n] , mod - 2);
    f(i , 1 , n)jcm[i-1] = jcm[i] * i % mod;
}
int C(int n,int m){
    return jc[n] * jcm[m] % mod * jcm[n-m] % mod;
}
int rnk[N] , sa[N] , tp[N] , t[N];
void Sort(int n,int sz){
    f(i , 0 , sz)sa[i] = 0;
    f(i , 1 , n)t[rnk[i]] ++;
    f(i , 1 , sz)t[i] += t[i-1];
    f(i , 1 , n)sa[ t[rnk[tp[i]]] -- ] = tp[i];
}
void SA(string s,int n){
    int sz = 26;
    f(i , 1 , n)sa[i] = 0 , rnk[i] = s[i] - 'a' , tp[i] = 0;
    Sort(n , sz);
    for(int w = 1 , num = 26;num < n;sz = num , w >>= 1){
        int cnt = 0;
        f(i , 1 , w)tp[++cnt] = n - i + 1;
        f(i , 1 , n)if(sa[i] > w)tp[++cnt] = sa[i] - w;
        Sort(n , sz);
        num = 0;
        f(i , 1 , n)tp[i] = rnk[i];
        rnk[sa[1]] = ++num;
        f(i , 2 , n){
            if(tp[sa[i]] == tp[sa[i-1]] && tp[sa[i] + w] == tp[sa[i-1] + w])rnk[sa[i]] = num;
            else rnk[i] = ++num;
        }
    }
    int k = 0;
    f(i , 1 , n){
        if(k)k --;
    }
}
signed main(){

}
/*
!noip@Nov29,2025:dream
*/