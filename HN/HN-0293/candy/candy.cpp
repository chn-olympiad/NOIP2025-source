#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e7 + 10;
ll n, m, mins, sum, p;
ll x[N], y[N], s[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        s[i] = x[i] + y[i];
    }
    mins = s[1];
    for(int i=1;i<=n;i++)
        mins = min(mins, s[i]);
    sum = (m / mins) * 2;
    m -= (sum / 2) * mins;
    sort(x+1, x+n+1);
    for(int i=1;i<=n;i++)
    {
        if(m - x[i] >= 0)
        {
            sum++;
            m -= x[i];
        }
    }
    cout<<sum<<endl;
    return 0;
}
