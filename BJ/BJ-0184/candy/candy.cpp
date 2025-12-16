#include<iostream>
#include<algorithm>
using namespace std;
long long a[100005],b[100005],c[100005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m,ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        c[i]=a[i]+b[i];
    }
    sort(c+1,c+n+1);
    sort(a+1,a+n+1);
    ans+=m/c[1];
    m-=ans*c[1];
    ans*=2;
    for(int i=1;i<=n;i++)
    {
        if(m>=a[i])
        {
            m-=a[i];
            ans++;
        }
    }
    cout<<ans;
    return 0;

}
