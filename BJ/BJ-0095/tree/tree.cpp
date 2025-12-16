#include <bits/stdc++.h>
using namespace std;
int t,n,m,sum;

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(int i=1;i<=t;++i)
    {
        cin>>n>>m;
        for(int j=1;j<=n;j++)
        {
            sum+=j;
        }
        cout<<sum<<endl;
    }
    return 0;
}