#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)
    {
        unsigned long long n,m;
        cin>>n>>m;
        if(m==n-1)
        cout<<(n)*(n+1)*(n)/2<<'\n';
        else cout<<n+1<<'\n';
    }
    return 0;
}
