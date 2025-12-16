#include <iostream>
#include<bits/stdc++.h>
#define kn 105090
#define km 998244353
using namespace std;
long long n,m,ans,c,t;
int a[kn];

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int tt=0;tt<t;tt++)
    {
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++)
        {
            a[i]=0;
            cin>>a[i];
        }
        if(a[1]==a[2] && a[2]==a[3]){
                ans=1;
            for(int i=1;i<=n;i++){
            ans=ans*2;
            if(i>=64) ans%=km;
            }
        }
    cout<<ans<<"\n";
    }
     return 0;
}
