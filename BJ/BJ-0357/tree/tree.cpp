#include<bits/stdc++.h>
using namespace std;
int t;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        for(int i=1;i<n;++i)
            cin>>m;
        cout<<n-1<<'\n';
    }
    return 0;
}
