#include <bits/stdc++.h>
#define ll long long
using namespace std;
int a[500050];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n-1;i++) cin>>a[i];
        cout<<pow(2,n)<<'\n';
    }
    return 0;
}
