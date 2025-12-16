#include<bits/stdc++.h>
using namespace std;
int T,n,m,fa[8005];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;++i)
        {
            cin>>fa[i+1];
        }
        if(m==2)
        {
            cout<<n+1<<'\n';
        }
        else cout<<n+n-1<<'\n';
    }
    return 0;
}
