#include<bits/stdc++.h>
using namespace std;

const int N=1e5+10;
int n;
int a[N];

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        cout<<n+2+m<<'\n';
    }
    return 0;
}