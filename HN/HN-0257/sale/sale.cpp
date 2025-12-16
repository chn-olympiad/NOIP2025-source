#include<bits/stdc++.h>
using namespace std;
float a[5001];
int x[10001];
int main ()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t,n,m;
    cin>>c>>t;
    for(int i=0;i<t;i++)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            a[i+n]=a[i]/2;
        }
        sort(a+1,a+2*n+2);
        float tmp=0;
        for(int i=n;tmp<m;i--)
        tmp+=a[i];
        int ans=(n*(n+1))/2;
        if(tmp<a[i]&&float(a[i]/2)<m) ans--;
        cout<<ans;
    }
}