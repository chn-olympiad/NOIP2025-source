#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pow power
using namespace std;
template<typename T>void read(T &x)
{
    int f=1;
    char ch=getchar();
    x=0;
    for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
    for(;isdigit(ch);ch=getchar()) x=(x<<3)+(x<<1)+ch-'0';
    x*=f;
}
template<typename T>void write(T x)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
template<typename T>void writeln(T x){write(x);putchar('\n');}
template<typename T>void writesp(T x){write(x);putchar(' ');}
const int N=1e6+5;
int fa[N];
int dep[N];
void solve()
{
    int n,m;
    read(n);read(m);
    for(int i=2;i<=n;i++) read(fa[i]);
    ll ans=0;
    for(int i=2;i<=n;i++) dep[i]=dep[fa[i]]+1;
    for(int i=1;i<=n;i++) ans+=m-dep[i]+1;
    writeln(ans);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    read(T);
    while(T--) solve();
    return 0;
}
// g++ tmp.cpp -o tmp -std=c++14 -O2 -Wall -Wextra -Wshadow -Wconversion