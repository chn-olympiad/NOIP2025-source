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
const ll N = 100005;
ll n,m,mn;
ll a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll i;
    read(n), read(m);
    mn = m+1;
    fr(i,1,n){
        ll x,y;
        read(x), read(y);
        a[i] = x;
        Min(mn,x+y);
    }
    sort(a+1,a+1+n);
    ll s = 0, ans = (m/mn)*2;
    fr(i,1,n){
        s += a[i];
        if (s>m) break;
        Max( ans , i + ((m-s)/mn)*2 );
    }
    printf("%lld\n",ans);
    return 0;
}
//g++ candy.cpp -o a -Wall -O2 