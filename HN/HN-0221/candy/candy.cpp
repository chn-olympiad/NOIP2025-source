#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int n,m,t=INT_MAX,ans=0;
int a[N],b[N],s[N],c[N];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int num=m,sum=0;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        c[i]=a[i];
        s[i]=a[i]+b[i];
        if(s[i]<t)
        {
            t=s[i];
        }
    }
    ans+=(m/t)*2;
    m-=(m/t)*t;
    sort(c+1,c+1+n);
    for(int i=1;i<=n;i++)
    {
        if(m<c[i]) break;
        m-=c[i];
        ans++;
    }
    for(int i=1;i<=n;i++)
    {
        if(num<c[i]) break;
        num-=c[i];
        sum++;
    }
    cout<<max(ans,sum)<<endl;
}
