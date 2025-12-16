#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ls x<<1
#define rs x<<1|1
using namespace std;
const int N=1e5+5;
int n;
ll m,a[N],b[N],mn=2e10,ans,na;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        mn=min(mn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    ans=na=2*(m/mn);
    m=m%mn;
    int num=1;
    for(;num<=n;num++)
    {
        if(a[num]>=mn)break;
        if(a[num]>m)m+=mn,na-=2;
        m-=a[num],na++;
        ans=max(ans,na);
    }
    cout<<ans;
    return 0;
}
