#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
ll T;
ll fa[8009];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    for(int i=1;i<=T;i++) {
        cin>>n>>m;
        for(int i=1;i<=n;i++) {
            cin>>fa[i];
        }
        cout<<n*2-m/2<<endl;
    }
    return 0;
}
