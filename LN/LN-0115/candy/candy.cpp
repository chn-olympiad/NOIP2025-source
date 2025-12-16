#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long xx[N],yy[N];
long long minn=INT_MAX;
long long sum=INT_MAX;
long long sum1;
long long ans;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>xx[i]>>yy[i];
    }
    for(int i=1;i<=n;i++)
    {
        sum1=xx[i]+yy[i];
        sum=min(sum1,sum);
    }
    ans=(m/sum)*2;
    cout<<ans;
    return 0;
}