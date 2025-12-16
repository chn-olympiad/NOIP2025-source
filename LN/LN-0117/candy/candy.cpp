#include<bits/stdc++.h>
using namespace std;
long long a[100005][5];
long long b[100005];
long long m,n;
long long minn;
long long ans;
long long sum;
long long ix,ix1;
long long maxn;
int main()
{
    minn=1e9+10;
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i][0]>>a[i][1];
        minn=min(minn,a[i][0]);
    }
    if(a[1][0]==a[1][1]&&a[2][0]==a[2][1]&&a[n][0]==a[n][1])
    {
        cout<<(m/minn);
        return 0;
    }
    if(n==1)
    {
        int i=0;
        while(m>=0)
        {
            m-=a[1][i%2];
            ans++;
            i++;
        }
        ans--;
        cout<<ans;
        return 0;
    }
    minn=1e9+10;
    for(int i=1;i<=n;i++)
    {
        sum=a[i][0]+a[i][1];
        if(minn>sum)
        {
            minn=sum;
            ix=i;
        }
    }
    for(int i=1;i<=n;i++)
    {
        b[i]=a[i][0];
    }
    sort(b+1,b+1+n);
    int ii=0;
    if(a[ix][1]>a[ix][0])
    {
        maxn=a[ix][1];
        ii=1;
    }
    else
    {
        maxn=a[ix][0];
    }
    for(int i=1;i<=n;i++)
    {
        if(maxn==b[i])
        {
            ix1=i;
            break;
        }
    }
    for(int i=1;i<ix1;i++)
    {
        if(m<0)
        {
            ans--;
            cout<<ans;
            return 0;
        }
        m-=b[i];
        ans++;
    }
    int i=ii;
    while(m>=0)
    {
        m-=a[ix][i%2];
        ans++;
        i++;
    }
    ans--;
    m+=a[ix][(i-1)%2];
    if(m==0)
    {
        cout<<ans;
        return 0;
    }
    if(m+b[ix1-1]>=minn)
    {
        ans++;
    }
    cout<<ans;
    return 0;
}
/*while(1)
{
    rp++;
}
*/
