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
const int N=1e5+5;
int n;
ll m;
int x[N],y[N];
int tmpx[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n);read(m);
    int mn=2147483647;
    for(int i=1;i<=n;i++)
    {
        read(x[i]);read(y[i]);
        mn=min(mn,x[i]+y[i]);
        tmpx[i]=x[i];
    }
    ll res=0;
    sort(tmpx+1,tmpx+n+1);
    for(int i=0;i<=n;i++)
    {
        m-=tmpx[i];
        // cout<<m<<endl;
        if(m>0) res=max(res,i+(m/mn)*2);
    }
    writeln(res);
    return 0;
}
// g++ tmp.cpp -o tmp -std=c++14 -O2 -Wall -Wextra -Wshadow -Wconversion