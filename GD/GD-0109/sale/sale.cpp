#include<bits/stdc++.h>

#define int long long
#define mem(x,y) memset(x,y,sizeof(x))
#define rep(i,l,r) for(int i = l;i <= r;i ++)
#define dep(i,l,r) for(int i = l;i >= r;i --)

using namespace std;

int read(){
    int s = 0,w = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){if(ch == '-')w = -1;ch = getchar();}
    while(ch >= '0' && ch <= '9')s = s * 10 + ch - '0',ch = getchar();
    return s * w;
}

struct node{
    int x;
    int y;
    int id;
}e[1000010];

void chkmax(int &x,int y){x = max(x,y);}

int CC,t;
int n,m;
int a[1000010];
int b[1000010];
int fac[1000010],ifac[1000010];
int ans;
int id[1000010];
bool bk[1000010];
int f[1010];
int pre[1000010];
int nxt[1000010];
const int mod = 998244353;

bool cmp(int x,int y){return x > y;}

int poww(int x,int y){
    int s = 1;
    for(;y;x = x * x % mod,y /= 2)if(y & 1)s = s * x % mod;
    return s;
}

int C(int x,int y){return fac[x] * ifac[x - y] % mod * ifac[y] % mod;}

bool cmp2(node x,node y){
    int v1 = x.x,v2 = y.x;
    if(x.y == 1)v1 *= 2;if(y.y == 1)v2 *= 2;
    if(v1 != v2)return v1 > v2;
    if(x.x != y.x)return x.x > y.x;
    return x.id < y.id;
}

bool check(){
    rep(i,1,n)e[i] = {a[i],b[i],i};
    sort(e + 1,e + n + 1,cmp2);
    int cost1_1,cost1_2;
    int cost2;
    cost1_1 = cost1_2 = cost2 = -1;
    int now = m;
    int sum = 0;
    rep(i,1,n){
      //  cout<<"i = "<<i<<",x = "<<e[i].x<<",y = "<<e[i].y<<endl;
        if(now >= e[i].y){
            now -= e[i].y;
            sum += e[i].x;
        }
    }
   // cout<<"sum = "<<sum<<endl;
    f[0] = 0;
    int ss = 0;rep(i,1,n)ss += b[i];
    rep(i,1,max(ss,m))f[i] = 0;
    rep(i,1,n){
        dep(j,min(m,ss),b[i])chkmax(f[j],f[j - b[i]] + a[i]);
    }
    int anss = -1;
    rep(i,0,m)chkmax(anss,f[i]);
    return sum == anss;
}

void dfs(int dep){
    if(dep > n){
        if(check())ans ++;
        return ;
    }
    rep(i,1,2){
        b[dep] = i;
        dfs(dep + 1);
    }
}

void solve1(){
    ans = 0;
    dfs(1);
  // b[1] = b[2] = 1,b[3] = 2;
  //  cout<<"check = "<<check()<<endl;
    printf("%lld\n",ans % mod);
}

int cal(int x,int y,int j1,int j2){
    int l,r,mid;
    l = 1,r = n;
    int p1,p2;p1 = p2 = -1;
    while(l <= r){
        mid = (l + r) / 2;
        if(a[mid] > x)l = mid + 1,p1 = mid;
        else r = mid - 1;
    }
    l = 1,r = n;
    while(l <= r){
        mid = (l + r) / 2;
        if(a[mid] < y)r = mid - 1,p2 = mid;
        else l = mid + 1;
    }
    //[p2,p1]
    assert(min(p1,p2) != -1);
    int rr = 0;
    if(p2 <= j1 && p1 >= j1)rr --;
    if(p2 <= j2 && p1 >= j2)rr --;
    return p1 - p2 + 1 + rr;
}

void solve2(){
    ans = 0;
    pre[0] = -1;
    rep(i,1,n)pre[i] = max(pre[i - 1],a[i]);
    nxt[n + 1] = -1;
    dep(i,n,1)nxt[i] = max(nxt[i + 1],a[i]);
    rep(i,1,n){
        int mx = -1;
        if(i > 1)chkmax(mx,pre[i - 1]);
        if(i < n)chkmax(mx,nxt[i + 1]);
        if(a[i] * 2 > mx && a[i] < mx)ans ++;
    }
   // cout<<"ans = "<<ans<<endl;
    sort(a + 1,a + n + 1,cmp);
    rep(i,2,n){
        rep(j,i + 1,n){
            int v = a[i] + a[j];
            bool fg = 1;
            if(a[1] <= a[i] + a[j])continue;
            if(a[i] * 2 <= a[1])continue;
           // cout<<"i = "<<i<<",j = "<<j<<endl;
            ans = (ans + poww(2,n - j)) % mod;
        }
    }
  //  cout<<"ans = "<<ans<<endl;
    ans = (poww(2,n) - ans);
    ans = (ans % mod + mod) % mod;
    printf("%lld\n",ans);
}

void solve(){
    n = read(),m = read();
    rep(i,1,n)a[i] = read();
    if(m == 2)solve2();
    else solve1();
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fac[0] = ifac[0] = 1;
    rep(i,1,1000000)fac[i] = fac[i - 1] * i % mod;
    ifac[1000000] = poww(fac[1000000],mod - 2);
    dep(i,999999,1)ifac[i] = ifac[i + 1] * (i + 1) % mod;
    cin>>CC>>t;
    while(t --)solve();
}
