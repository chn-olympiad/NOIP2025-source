#include<bits/stdc++.h>
using namespace std;
int n; long long m;
long long ans;
const int N=1e5+5;
long long a[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    int minp=INT_MAX;
    for(int i=1; i<=n; i++)
    {
        int x,y;
        scanf("%d%d",&x,&y);
        minp=min( minp, x+y );
        a[i]=x;
    }
    /*
    ans=m/minp*2;
    cout<<ans<<endl;
    long long left=m%minp;
    sort(a+1,a+n+1);
    for(int i=1; i<=n; i++)
    {
        if( a[i]<=left )
        {
            ans++;
            left-=a[i];
        }
        else
            break;
    }
    */
    ans=m/minp*2;
    sort(a+1,a+n+1);
    for(int i=1; i<=n; i++)
    {
        a[i]+=a[i-1];
        long long k=i+( m-a[i] )/minp*2;
        ans=max(ans,k);
    }
    printf("%lld\n",ans);
    return 0;
}
