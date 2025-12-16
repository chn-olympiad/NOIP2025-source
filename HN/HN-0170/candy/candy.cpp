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

const int N = 5e5 + 10, mod = 998244353, p = 3;

int a[N], b[N];
int n, m;

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    read(n);read(m);
    for(int u, v, i = 1; i <= n; i++){
        read(u);read(v);
        a[i] = u + v;b[i] = u;
    }
    sort(a + 1, a + n + 1);sort(b + 1, b + n + 1);
    int ans = m / a[1] * 2, sum = 0;
    for(int i = 1; i <= n; i++){
        sum += b[i];
        ans = max(ans, (m - sum) / a[1] * 2 + i);
    }
    print(ans);
    return 0;
}