#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
inline int rd(){
    int v = 0;
    char c = getchar();
    while(c < '0' || c > '9')c = getchar();
    while(c >= '0' && c <= '9'){v = v * 10 + c - '0';c = getchar();}
    return v;
}
void pr(int x){
    if(x > 9)pr(x / 10);
    putchar(x % 10 + '0');
    return ;
}
int n,q,a[50010],p[500010];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i = 1;i <= n;++i)
        cin>>a[i];
    cin>>q;
    for(int i = 1;i <= q;++i){
        int l,r;
        cin>>l>>r;
        for(int x = 1;x <= n;++x)
            p[i] = -1e15 - 7;
        for(int x = l;x <= r;++x){
            int sm = 0;
            for(int ii = 1;ii + x - 1 <= n;++ii){
                int jj = ii + x - 1;
                sm = 0;
                for(int k = ii;k <= jj;++k)
                    sm += a[k];
                for(int k = ii;k <= jj;++k)
                    p[k] = max(p[k],sm);
            }
        }
        unsigned long long num = 0;
        for(int x = 1;x <= n;++x)
            num ^= (unsigned long long)(x * p[x]);
        cout<<num<<'\n';
    }
    return 0;
}