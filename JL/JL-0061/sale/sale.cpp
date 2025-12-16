#include<bits/stdc++.h>
using namespace std;
int a[1000100];
int n;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        int ans=1;
        cin>>n;
        while(n--)
        {
            ans*=2;
            if(ans>998244353)
            ans-=998244353;
        }
        cout<<ans<<endl;
    }
    return 0;
}
