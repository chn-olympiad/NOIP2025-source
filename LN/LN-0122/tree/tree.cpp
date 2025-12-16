#include <bits/stdc++.h>
using namespace std;
int t,n,m;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while (t--)
    {
        cin>>n>>m;
        cout<<n*m-1<<"\n";
    }
    return 0;
}
