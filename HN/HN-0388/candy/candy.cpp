#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=2e5+5;
int a[maxn],b[maxn],n,m,maxi,sum;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        int x,y;
        cin>>x>>y;
        a[i]=x;
        b[i]=x+y;
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    maxi=m/b[1]*2;
    for(int i=1;i<=n;i++)
    {
        sum+=a[i];
        maxi=max(maxi,(m-sum)/b[1]*2+i);
    }
    cout<<maxi;
}