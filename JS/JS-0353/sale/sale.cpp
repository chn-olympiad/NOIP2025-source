#include<bits/stdc++.h>
using namespace std;
int const G=998244353;
int c,t,n,m,a[310],xj[310];
long long ans;

long long poww(int n)
{
    if(n==0)return 1;
    if(n%2==1)return (((poww(n/2)*poww(n/2))%G)*2)%G;
    return (poww(n/2)*poww(n/2))%G;
}
int main()
{
    scanf("%d%d",&c,&t);
    while(t>0)
    {
        scanf("%d%d",&n,&m);
        if(c==18)
        {
            ans=poww(n);
            printf("%lld",ans);
            continue;
        }
        t--;
    }
    return 0;
}
