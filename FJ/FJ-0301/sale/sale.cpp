#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N_
#define M_
void read(ll& x)
{
    char ch=getchar();
    ll f=1;x=0;
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-48;
        ch=getchar();
    }
    x=x*f;
}
ll N,M,C,T,a[1000000];
const ll MOD =998244353;
ll qp(ll x,ll y)
{
    ll res=1;
    while(y)
    {
        if(y&1)res=res*x%MOD;
        x=x*x%MOD;
        y>>=1;
    }
    return res;
}
void work()
{
    read(N);read(M);
    for(int i=1;i<=N;i++)read(a[i]);
    cout<<qp(2,N)<<'\n';
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(C);read(T);
    while(T--)
    {
        work();
        // clear();
    }
    return 0;
}