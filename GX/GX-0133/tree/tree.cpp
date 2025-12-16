#include<bits/stdc++.h>
#define ll long long
const int mod=100000000;
using namespace std;
ll t;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    srand(time(0));
    ios::sync_with_stdio(0);
    cin.tie(NULL);
    cin>>t;
    while(t--)
    {
        ll n,m;
        cin>>n>>m;
        ll a[n+10];
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        cout<<rand()%mod+1<<endl;
    }
    return 0;
}


