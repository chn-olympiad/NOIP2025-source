
#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define pb push_back
#define mp make_pair
#define fi first
#define se second
using namespace std;

inline void read(int &x){
    x=0;int f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c-'0');c=getchar();}
    x*=f;
}
inline void write(int x){
    if(x<0){putchar('-');x=-x;}
    if(x<10){putchar(x+'0');return ;}
    write(x/10);putchar(x%+10+'0');
}
inline void print(int x){write(x);putchar('\n');}

const int N = 5010, mod = 998244353, p = 3;

int n, m,res=0;
int a[N], id[N], t[N], f[N];
int qpow(int a, int b){int r = 1;while(b){if(b & 1) r = r * a % mod;b >>= 1;a = a * a % mod;}return r;}
struct S{
    int id;
    double w;
}d[N];
bool cmp(S a, S b){
    return a.w > b.w;
}
void dfs(int x){
    if(x > n){
        for(int i=1;i<= n;i++) d[i].w=a[i]*1.00/t[i],d[i].id = i;
        sort(d + 1, d + n + 1, cmp);
        int w=m;
        double ans=0;
        for(int i = 1; i <= n; i++){
            if(w >= t[d[i].id]) w -= t[d[i].id], ans+=d[i].w*t[d[i].id];
        }
        for(int i=0;i<=m;i++) f[i]=0;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=t[i];j--)f[j]=max(f[j],f[j-t[i]]+a[i]);
        }
        int wt=ans;if(wt == f[m]){
                res++;
        }
        else{
            for(int i=1;i<=n;i++)cout<<t[i]<<' ';cout<<endl;
            for(int i=1;i<=n;i++)cout<<t[d[i].id]<<','<<a[d[i].id]<<' ';cout<<endl;
        }
        return ;
    }
    t[x] = 1;dfs(x + 1);
    t[x] = 2;dfs(x + 1);
}
void solve(){
    read(n);read(m);
    for(int i = 1; i <= n; i++) read(a[i]);
    dfs(1);print(res);
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;read(c);read(T);
    while(T--) solve();
    return 0;
}
//I have used SSH. :)
//!noip@Nov29,2025:dream