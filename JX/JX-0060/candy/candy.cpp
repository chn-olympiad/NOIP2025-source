#include<bits/stdc++.h>
#define maxn 100005
using namespace std;
long long n,m,a[maxn],b[maxn],ans=0;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        b[i]=b[i]+a[i];
    }
    sort(a+1,a+1+n);
    sort(b+1,b+1+n);
    long long l=0,jl=0;
    while(l<=n)
    {
        long long tot=l+((m-jl)/b[1])*2;
        ans=max(ans,tot);
        l++;
        jl+=a[l];
        if(jl>m)
        {
            break;
        }
    }
    cout<<ans<<"\n";
    return 0;
}
//I love you forever!
