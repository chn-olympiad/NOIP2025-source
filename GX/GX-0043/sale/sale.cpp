#include<bits/stdc++.h>
using namespace std;
int n,m,c,t,a[1020];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale,out","w",stdout);
    long long ans=1;
    a[1]=1;
    for(int i=1;i<=1000;i++)
    {
        ans*=2;
        ans%=998244353;
        a[i]=ans;
    }
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        int x;
        for(int i=0; i<n; i++)scanf("%d",&x);
        cout<<a[n]<<endl;
    }

    return 0;
}
