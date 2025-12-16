#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e7 + 10;
ll t, n, m;
ll p[N];
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<n;i++)
            cin>>p[i];
        cout<<n-1<<endl;
    }
    return 0;
}
