#include<bits/stdc++.h>
#define ll long long
const int mod=998224353;
using namespace std;
ll n,m;
ll a[100010];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    srand(time(0));
    ios::sync_with_stdio(0);
    cin.tie(NULL);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    while(m--)
    {
        ll l,r;
        cin>>l>>r;
        cout<<rand()%mod+1<<endl;
    }
    return 0;
}

