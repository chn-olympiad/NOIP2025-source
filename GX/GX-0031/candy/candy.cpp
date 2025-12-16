/*
open long long
*/
#include <iostream>
#include <algorithm>
#include <queue>
using namespace std;
typedef long long ll;
const int N = 1e5+5;

struct node
{
    ll fir,sec;
}a[N];

ll n,m,fs=0x3f3f3f3f,to_fir=1,ans;
priority_queue<ll,vector<ll>,greater<ll> > q;
bool pd1;

ll read()
{
    char cc = getchar();
    ll ch = 0;
    while(cc<'0'||cc>'9')
    {
        cc = getchar();
    }
    while(cc>='0'&&cc<='9')
    {
        ch = (ch<<3)+(ch<<1)+cc-'0';
        cc = getchar();
    }
    return ch;
}

void write(ll x)
{
    if(x<10)
    {
        putchar(x+'0');
        return;
    }
    write(x/10);
    putchar(x%10+'0');
}

bool cmp(node x,node y)
{
    if(x.fir == y.fir) return x.sec<y.sec;
    return x.fir<y.fir;
}

void solve1()
{
    ll minn = 0x3f3f3f3f;
    for(ll i=1;i<=n;i++)
    {
        minn = min(minn,a[i].fir);
    }
    write(m/minn);
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = read(),m = read();
    for(ll i=1;i<=n;i++)
    {
        a[i].fir = read(),a[i].sec = read();
        if(a[i].fir!=a[i].sec) pd1 = 1;
        fs = min(fs,a[i].fir+a[i].sec);
    }
    sort(a+1,a+1+n,cmp);
    if(!pd1)
    {
        solve1();
        return 0;
    }
    //calc_fir
    while(a[to_fir].fir<=m&&to_fir<=n)
    {
        m -= a[to_fir].fir;
        to_fir++;
    }
    to_fir--;
    ans = to_fir;
    //calc_fs_change
    ans += m/fs*2;
    m %= fs;
    while(to_fir&&a[to_fir].fir+a[to_fir-1].fir>=fs)
    {
        m = m+a[to_fir].fir+a[to_fir-1].fir-fs;
        to_fir-=2;
    }
    //calc_fs
    ans += m/fs*2;
    m %= fs;
    //again_calc_fir
    while(a[to_fir+1].fir<=m&&to_fir<n)
    {
        m -= a[to_fir].fir;
        to_fir++;
        ans++;
    }
    write(ans);
    return 0;
}
/*
4 3
5 1
*/
