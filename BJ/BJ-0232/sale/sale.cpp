#include <bits/stdc++.h>
using namespace std;
#define fre(x) freopen(x ".in","r",stdin),freopen(x ".out","w",stdout)
#define int long long
#define mod 998244353
int qpow(int x,int a,int md)
{
    int res=1;
    while(a)
    {
        if(a&1) res=(res*x)%md;
        x=(x*x)%md;
        a>>=1;
    }
    return res%md;
}

#define maxn 50100 
//g++ a.cpp -o -a -O2 -std=c++14 -static -Wall -Wconversion -Wshadow -Wextra
// ./a

int n,m;
// int ans=0;
int sum[maxn];
struct cdy{double x;int idx,flag=0;}a[maxn],p[maxn],b[maxn];
int lp[maxn],rp[maxn],ans=1;
void mian()
{
    
    cin>>n>>m;
    ans=(1<<n)%mod;
    for(int i=0;i<=n+3;i++)
        lp[i]=rp[i]=sum[i]=0,a[i]=p[i]=b[i]=p[i+n+3]={0,0,0};
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x;
        b[i].x=(a[i].x/2);
        a[i].flag=0;
        a[i].idx=b[i].idx=i;
        b[i].flag=1;
    }
    sort(a+1,a+n+1,[](cdy x,cdy y){return x.x==y.x?x.idx<y.idx:x.x>y.x;});
    sort(b+1,b+n+1,[](cdy x,cdy y){return x.x==y.x?x.idx<y.idx:x.x>y.x;});

    for(int i=1,ai=1,bi=1;i<=n+n;i++)
    {
        if(ai==n+1)
        {
            p[i]=b[bi];
            bi++;
        }
        else if(bi==n+1)
        {
            p[i]=a[ai];
            ai++;
        }
        else if(a[ai].x>b[bi].x)
        {
            p[i]=a[ai];            
            ai++;
        }
        else if (b[bi].x>=a[ai].x)
        {
            p[i]=b[bi];
            bi++;
        }
    }
    for(int i=1;i<=n*2;i++)
    {
        int idx=p[i].idx;
        if(lp[idx]==0) lp[idx]=i;
        else           rp[idx]=i;
    }
    // int ans=(1<<n);
    int cnt=1;
    for(int i=1;i<=n;i++)
    {
        cnt=0;
        for(int j=max(lp[i],rp[i])-1;j>=min(lp[i],rp[i])+1;j--)
            if(p[j].flag==1) cnt++;
        ans-=(cnt*qpow(2,i-1,mod))%mod;
        if(ans<0) ans+=mod;
    }

// for(int i=1;i<=n*2;i++) cout<<p[i].idx<<" ";
// cout<<endl;
// for(int i=1;i<=n*2;i++) cout<<p[i].flag<<" ";
// cout<<endl;
    if(ans<0) ans+=mod;
    cout<<(ans+mod)%mod<<endl;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);    
    int C,T;
    cin>>C>>T;
    // if(C==19||C==20)
    // {
    //     while(T--)
    //     {

    //     }
    //     return 0;
    // }
    while(T--)
    {
        mian();
    }
    return 0;
}