#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

template <typename T>inline void read(T &x) {
    x=0;int f=1;char ch=getchar();
    while (ch<'0'||ch>'9') {
        if (ch=='-') f=-1;
        ch=getchar();
    }
    while (ch>='0'&&ch<='9') {
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    x*=f;
}
const int maxn = 1e5+6;
int n;ll m,sum;
struct node{
    ll a,b;
}c[maxn];
int main () {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> c[i].a >> c[i].b;
    sort(c+1,c+n+1,[](const node &x,const node &y){
        return x.a+x.b<y.a+y.b;
    });
    ll tmp = c[1].a+c[1].b;
    sort(c+1,c+n+1,[](const node &x,const node &y){
        return x.a<y.a;
    });
    ll ans = 0;
    for (int i = 0; i <= n; i++) {
        if (m >= sum) ans = max(ans,i+(m-sum)/tmp*2);
        sum += c[i+1].a;
    }
    cout << ans << '\n';
    return 0;
}
/*
6 136
44 59
42 67
23 72
52 75
27 67
66 69
*/