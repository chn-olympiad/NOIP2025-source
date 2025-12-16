//T2 sale
#include <bits/stdc++.h>
#define gc getchar
#define pc putchar
using namespace std;
typedef long long ll;
ll read(){
    char ch = gc();
    ll f = 1,w = 0;
    while(!isdigit(ch)){
        if(ch == '-') f = -1;
        ch = gc();
    }
    while(isdigit(ch)){
        w = w*10 + (ch^48);
        ch = gc();
    }
    return f*w;
}
void write(ll x){
    if(x < 0){
        pc('-');
        x = -x;
    }
    if(x > 9){
        write(x/10);
    }
    pc(x%10+'0');
}
const int N = 5005;
const int mod = 998244353;
ll t,C;
ll n,m;
ll ans;
struct food{
    ll a,w;
    double value;
}c[N];

struct g{
    ll a,w,id;
    double value;
    bool operator < (const g& x) const{
        if(value != x.value) return value > x.value;
        if(a != x.a) return a > x.a;
        return id < x.id;

    }
}good[N];

ll f[N];
void init(){
    memset(c,0,sizeof(c));
    memset(good,0,sizeof(good));
    memset(f,0,sizeof(f));
    ans = 0;
}

void solve(){
    //cout<<"now solving\n";
    for(int j = 0; j <= m; ++j) f[j] = 0;
    for(int i = 1; i <= n; ++i){
        //cout<<c[i].w<<" ";
        good[i].a = c[i].a;
        good[i].w = c[i].w;
        good[i].id = i;
        good[i].value = c[i].a / c[i].w;
    }
    sort(good+1,good+1+n);
    ll res = m, val = 0;
    for(int i = 1; i <= n; ++i){
        if(res >= good[i].w){
            res -= good[i].w;
            val += good[i].a;
        }
        if(res <= 0)break;
    }
    for(int i = 1; i <= n; ++i){
        for(int j = m; j >= good[i].w; --j){
            f[j] = max(f[j],f[j-good[i].w] + good[i].a);
        }
    }
    //if(f[m] != val) cout<<"\n this may not a good choice";
    //cout<<"\n tan :"<<val<<" dp :"<<f[m]<<"\n----------\n";
    if(f[m] == val) ans++;
    ans %= mod;
    return ;
}

void dfs(int u){
    if(u == n+1){
        solve();
        return ;
    }
    c[u].w = 1;
    dfs(u+1);
    c[u].w = 2;
    dfs(u+1);
}

bool caseA = true;

ll fastpow(ll x){
    if(x == 1) return 2;
    if(x == 0) return 1;
    ll res = 1;
    if(x % 2 == 1) res = 2;
    ll res1 = fastpow(x/2) % mod;
    res1 = res1 * res1 % mod;
    return res1 * res % mod;

}


int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    C = read();
    t = read();
    while(t--){
        init();
        n = read();
        m = read();
        //cout<<"doing"<<n<<" "<<m<<endl;
        for(int i = 1; i <= n; ++i){
            c[i].a = read();
            if(i > 1 && c[i].a != c[i-1].a)caseA = false;
        }
        //cout<<"now dfs\n";

        if(caseA == false){
            dfs(1);
            write(ans);
            pc('\n');
        }
        else {
            write(fastpow(n) % mod);
            pc('\n');
        }
    }

    return 0;
}
