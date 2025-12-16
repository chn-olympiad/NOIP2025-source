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
ll n,m;
void work(){
    ll i;
    n = 8000, m = 800;
    printf("%lld %lld\n",n,m);
//     fr(i,2,800) printf("%lld ",i-1);
//     fr(i,800+1,n) printf("800 ");
    fr(i,2,n) printf("%lld ",suiji.M(max(1ll,i-20),i-1));
    printf("\n");
}
int main(){
    // freopen("sale11.in","r",stdin);
    freopen("tree.in","w",stdout);
    ll qt=5;
    printf("%lld\n",qt);
    while (qt--) work();
    return 0;
}
//g++ suiji.cpp -o s -Wall -O2 
