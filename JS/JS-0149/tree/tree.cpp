#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
int n,m,p[100050];
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int T;
    cin>>T;
    while (T--)
    {
        cin>>n>>m;
        for (int i=1;i<n;i++)cin>>p[i];
        cout<<n+1<<endl;
    }
    return 0;
}