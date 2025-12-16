#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,a[10005],q;
ll b[10005];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        b[i]=a[i]+b[i-1];
    }
}
