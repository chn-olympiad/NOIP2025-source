#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    int n,m;
    cin>>c>>t;
    long long ans;
    int aaa;
    long long modm=998244353;
    for(int i=0;i<t;i++)
    {
        cin>>n>>m;
        for(int j=0;j<n;j++)
        {
			cin>>aaa;
		}
        ans=pow(2,n);
        ans=ans%modm;
        cout<<ans<<endl;
    }
    return 0;
}
