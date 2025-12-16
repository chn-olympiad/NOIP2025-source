#include<bits/stdc++.h>
#define bk(v,i) (v[v.size() - i])
#define all(v) v.begin(),v.end()
using namespace std;
const int INF = 1e9 + 1;
template<typename T> inline void chkmax(T& x,T y){ ( x < y ) && ( x = y ); }
template<typename T> inline void chkmin(T& x,T y){ ( x > y ) && ( x = y ); }
bool LEFT;
const int mod = 998244353;
inline void add(int& x,int y){ x += y,( x >= mod ) && ( x -= mod ),( x < 0 ) && ( x += mod ); }
inline int ksm(int x,int k){
    int ans = 1;
    while(k){
        if(k & 1) ans = 1ll * ans * x % mod;
        x = 1ll * x * x % mod,k >>= 1;
    }
    return ans;
}
const int N = 5005;
int sub;
namespace my
{
    int n,m;
    struct node {
        int v,id;
    } a[N];
    int p[N];
    int fac[N << 1],inv[N << 1];
    inline void init(int n){
        fac[0] = 1;
        for(int i = 1;i <= n;i++) fac[i] = 1ll * fac[i-1] * i % mod;
        inv[n] = ksm(fac[n],mod - 2);
        for(int i = n - 1;~i;i--) inv[i] = 1ll * inv[i+1] * (i + 1) % mod;
    }
    inline int C(int n,int m){
        if(n < m || m < 0) return 0;
        return 1ll * fac[n] * inv[m] % mod * inv[n-m] % mod;
    }
    namespace sub1 
    {
        int sum[N << 1][N];
        inline int calc(int l,int r,int x){
            return (sum[x][r] - (l ? sum[x][l-1] : 0) + mod) % mod;
        }
        inline void main(){
            int ans = ksm(2,n);
            for(int i = 0;i <= m;i++){
                for(int j = 0;j <= n;j++)
                    sum[i][j] = C(j,i);
                for(int j = 1;j <= n;j++) add(sum[i][j],sum[i][j-1]);
            }
            for(int i = 1;i <= n;i++){
                int p = i;
                while(p < n && a[p + 1].v == a[i].v) ++ p;
                for(int j = 0;j < i && i - 1 + j < m - 1;j++)
                    add(ans,-1ll * C(i-1,j) * calc(p - i,n - i - 1,m - 1 - (i + j)) % mod);
            }   
            cout << ans << "\n";
            return ;
        }
    }
    namespace sub2 
    {
        struct NODE {
            long long a;
            int w,id;
        } ;
        inline void main(){
            int ans = 0;
            for(int s = 0;s < 1 << n;s++){
                vector<long long> v1,v2;
                for(int i = 1;i <= n;i++)
                    if(s >> i - 1 & 1) v1.push_back(a[i].v);
                    else v2.push_back(a[i].v);
                sort(all(v1)),reverse(all(v1));
                sort(all(v2)),reverse(all(v2));
                for(int i = 1;i < v2.size();i++) v2[i] += v2[i-1];
                long long mx = 0,sum = 0;
                for(int i = -1;i < (int)(v1.size()) && i + 1 <= m;i++){
                    if(~i) sum += v1[i];
                    int x = (m - (i + 1)) / 2 - 1;
                    chkmin(x,(int)(v2.size()) - 1);
                    chkmax(mx,sum + (~x ? v2[x] : 0));
                } 
                long long res = 0;
                vector<NODE> v;
                for(int i = 1;i <= n;i++)
                    if(s >> i - 1 & 1) v.push_back({a[i].v,1,i});
                    else v.push_back({a[i].v,2,i});
                sort(all(v),[&](NODE x,NODE y){ return x.a * y.w ^ y.a * x.w ? x.a * y.w > y.a * x.w : x.a ^ y.a ? x.a > y.a : x.id < y.id; });
                long long _m = m;
                for(auto i : v)
                    if(_m >= i.w) res += i.a,_m -= i.w;
                ans += (res == mx);
            }
            cout << ans << "\n";
            return ;
        }
    }
    namespace sub3 
    {
        inline void main(){
            int ans = ksm(2,n);
            for(int i = 1;i <= n;i++){
                if(a[i].v <= (a[1].v >> 1)) continue;
                for(int j = i + 1;j <= n;j++){
                    if(a[i].v + a[j].v >= a[1].v) continue;
                    add(ans,-ksm(2,n - j));
                }
                if(a[i].v != a[1].v) add(ans,-1);
            }
            cout << ans << "\n";
        }
    }
    inline void main(){
        cin >> n >> m;0
        init(n << 1);
        for(int i = 1;i <= n;i++) 
            cin >> a[i].v,a[i].id = i;
        sort(a + 1,a + n + 1,[&](node x,node y){ return x.v ^ y.v ? x.v > y.v : x.id < y.id; });
        if((sub >= 10 && sub <= 12) || (sub >= 19 && sub <= 20)){
            sub1::main();
            return ;
        }
        if(sub >= 1 && sub <= 5){
            sub2::main();
            return ;
        }
        if(m == 2){
            sub3::main();
            return ;
        }
        cout << ksm(2,n) << "\n";
    }
}
bool RIGHT;
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> sub;
    int t; cin >> t;
    while(t --) my::main();
    // cerr << fabs(&RIGHT - &LEFT) / 1024.0 / 1024.0 << "\n";
    return 0;
}