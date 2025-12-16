#include <bits/stdc++.h>
using namespace std;
long long x[100005],y[100005],n,m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>x[i]>>y[i];
    if(n==1)
    {
        long long u=m/(x[1]+y[1]),k=m%(x[1]+y[1]);
        if(k>=x[1])
        {
            cout<<u*2+1;
            return 0;
        }
        else
        {
            cout<<u*2;
            return 0;
        }
    }
    return 0;
}