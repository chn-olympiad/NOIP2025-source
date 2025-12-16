#include<bits/stdc++.h>
using namespace std;
long long t;
long long a[8005];
long long b;
long long ans;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        long long n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>a[i];
        }
        ans=n*m-1;
        cout<<ans<<endl;
    }
    return 0;
}
/*while(1)
{
    rp++;
}*/
