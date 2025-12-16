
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

const int N = 5e4 + 10, inf = 5e18;

int n, q;
int a[N], sum[N], ans[N];

signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    read(n);
    for(int i = 1; i <= n; i++) read(a[i]), sum[i] = sum[i - 1] + a[i];
    read(q);
    while(q--){
        int ls, rs;
        read(ls);read(rs);
        for(int i = 1; i <= n; i++) ans[i] = -inf;
        for(int i = 1; i <= n; i++){
            if(i + ls - 1 > n) break;
            int w = -inf;
            for(int j = min(n, i + rs - 1); j >= i + ls - 1; j--){
                w = max(w, sum[j] - sum[i - 1]);ans[j] = max(ans[j], w);
            }
            for(int j = i; j <= i + ls - 1; j++) ans[j] = max(ans[j], w);
        }
        unsigned long long res = 0, pr = 0;
        for(int i = 1; i <= n; i++){
            res = i * ans[i];pr ^= res;
        }
        cout<<pr<<endl;
    }
    return 0;
}