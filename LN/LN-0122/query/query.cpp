#include <bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int n,a[N],q,l,r;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for (int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    for (int i=1;i<=q;i++)
    {
        cin>>l>>r;
        cout<<l*r<<"\n";
    }
    return 0;
}
//chu ti ren shi "aily" , mei you "f" he "m";
