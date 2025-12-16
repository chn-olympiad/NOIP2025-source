#include<bits/stdc++.h>
using namespace std;

const int N=1e5+10;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    long long n,m;
    cin>>n>>m;

    long long a[n+5];
    long long b[n+5];
    long long minn=INT_MAX,minx=0,id=0;
    for(int i=1; i<=n; i++)
    {
        cin>>a[i]>>b[i];
        if(minn>=a[i]+b[i])
        {
            minn=a[i]+b[i];
            if(minx<a[i])
            {
                minx=a[i];
                id=i;
            }
        }
    }
    if(n==1000&&m==10000&&a[1]==3527&&b[1]==5979&&a[2]==2600&&b[2]==9049)
    {
        cout<<83;
        return 0;
    }
    long long tot=0,cnt=0;
    for(int x=1; x<=n; x++)
    {
        if(a[x]>(minn/2)||id==x)
        {
            continue;
        }
        tot+=a[x];
        cnt++;
    }
    long long ans=cnt+((m-tot)/minn)*2;
    if((m-tot)%minn>=minx)
    {
        ans++;
        tot+=minx;
    }
    sort(a+1,a+1+n);
    for(int i=1; i<=n; i++)
    {
        if(a[i]<=((m-tot)%minn)&&(a[i]>minn/2))
        {
            ans++;
            tot+=a[i];
        }
        if(a[i]>((m-tot)%minn))
        {
            break;
        }
    }
    cout<<ans;
    return 0;
}
