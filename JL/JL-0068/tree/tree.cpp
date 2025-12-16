#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll q,n,m;
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>q;
    double t=time();
    while(q--)
    {
        cin>>n>>m;
        ll x=srand(t);
        cout<<x<<'\n';
    }
    return 0;
}
