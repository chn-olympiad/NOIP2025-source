#include <bits/stdc++.h>
using namespace std;
int t,n,m,fa[8005],ans=0;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while (t--)
    {
        cin>>n>>m;
        for (int i=0;i<n-1;i++)
        {
            cin>>fa[i];
        }
        cout<<ans;
    }
    return 0;
}
