#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf = 1e9;
#define Max(x,y) x = max(x,y)
#define Min(x,y) x = min(x,y)
#define fr(i,l,r) for (i=(l); i<=(r); i++)
#define rfr(i,l,r) for (i=(l); i>=(r); i--)
template<typename T>inline void read(T &n){
    T w = 1; n = 0; char ch = getchar();
    while (!isdigit(ch) && ch!=EOF){
        if (ch=='-') w = -1;
        ch = getchar();
    }
    while (isdigit(ch) && ch!=EOF){
        n = n*10 + ch-'0';
        ch = getchar();
    }
    n *= w;
}
struct Suiji{
    Suiji(){ srand((unsigned)time(NULL)); }
    #define R ((ll)rand())
    ll rrr(){ return R*R*R + R*R + R; }
    ll M(ll l,ll r){
        ll mod = r-l+1;
        return (rrr()%mod+mod)%mod+l;
    }
}suiji;
const ll N = 5005, mod = 998244353;
ll n;
void work(){
    ll i;
    n = 5000;
    printf("%lld %lld\n",n,suiji.M(1,2*n-1));
    fr(i,1,n) printf("%lld ",suiji.M(1,1e9));
    printf("\n");
}
int main(){
    // freopen("sale11.in","r",stdin);
    freopen("sale.in","w",stdout);
    ll cid=25,qt=10;
    printf("%lld %lld\n",cid,qt);
    while (qt--) work();
    return 0;
}
//g++ suiji.cpp -o s -Wall -O2 