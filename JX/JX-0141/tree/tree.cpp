#include<bits/stdc++.h>
using namespace std;
int t,n,a;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--)
    {
        cin>>n;
        for(int i=1;i<n;i++)cin>>a;
        cout<<n*(n+1)/2<<'\n';
    }
    return 0;
}
