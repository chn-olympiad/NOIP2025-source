#include<iostream>
#include<cstring>
#include<algorithm>
#include<vector>
#include<queue>
#include<stack>
#include<cstdio>
using namespace std;
const int mod=998244353;
long long qpow(long long a,long long b)
{
    long long ret=1;
    while(b)
    {
        if(b&1)
        {
            ret=ret*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return ret;
}
int n,m;
int a[5010];
bool cmp(int x,int y)
{
    return x>y;
}
void work()
{
    long long ans=qpow(2,n-1);
    int cnt=0,mx=a[1];
    for(int i=1;i<=n;i++)
    {
        if(a[i]*2>mx)
        {
            cnt++;
        }
    }
    ans+=qpow(2,n-cnt);
    cout<<ans<<endl;
    return;
    cnt=0;
    for(int i=2;i<=n;i++)
    {
        for(int j=i+1;j<=n;j++)
        {
            if(a[i]+a[j]>=mx)
            {
                cnt++;
            }
            else
            {
                break;
            }
        }
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(c==18)
        {
            cout<<qpow(2,n)<<endl;
        }
        else
        {
            sort(a+1,a+1+n,cmp);
            work();
        }
    }
    return 0;
}
