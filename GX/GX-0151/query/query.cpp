#include <bits/stdc++.h>
using namespace std;
int n,q,a[50005],ans=0,l[1050],r[1050],k[1050];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for (int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    cin>>q;
    for (int i=0;i<q;i++)
    {
        cin>>l[i]>>r[i];
        cout<<k[i]<<endl;
    }
    return 0;
}
