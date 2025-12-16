#include<bits/stdc++.h>
using namespace std;
int intm=2000099999;
int c,t,n,m;
long long ans=1,ansa[500000];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int i=0;i<t;i++)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            ans*=2;
            ans%=998244353;
        }
        ansa[i]=ans;
    }
    for(int i=0;i<t;i++)
    {
        cout<<ansa[i]<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
