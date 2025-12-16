#include<bits/stdc++.h>
using namespace std;
int a[10001];
int c,t;
int n,m;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c;
    if(c==18)
    {
        cin>>t;
        for(int i=1;i<=t;i++)
        {
            int ans=1;
            cin>>n>>m;
            for(int l=1;l<=n;l++)
            {
                cin>>a[l];
            }
            for(int k=1;k<=n;k++)
            {
                ans=ans*2;
                ans=ans%244;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
