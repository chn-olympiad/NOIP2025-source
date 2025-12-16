#include<bits/stdc++.h>
using namespace std;
int t,p[100005],d[100005],v[100005];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","r",stdout);
    cin >> t;
    while(t--)
    {
        int n,m;
        cin >> n >> m;
        for(int i=2;i<=n;i++)
        {
            cin >> p[i];
            d[p[i]]++;
        }
        for(int i=1;i<=n;i++)
        {
            ans+=d[i]+1;
        }
        cout << ans << '\n';
    }
    return 0;
}
