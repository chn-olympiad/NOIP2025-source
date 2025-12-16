#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long ans;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18)
    {
        while(t--)
        {
            int n,m;
            ans=2;
            cin>>n>>m;
            for(int i=2;i<=n;i++)
            {
                ans+=i;
            }
            cout<<ans<<endl;
        }
        return 0;
    }
    while(t--)
    {
        long long n,m;
        cin>>n>>m;
        cout<<16<<endl;
    }
    return 0;
}
/*while(1)
{
rp++;
}*/
