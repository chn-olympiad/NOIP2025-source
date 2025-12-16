#include<bits/stdc++.h>
using namespace std;
int n,m,x[500010],y,t,mi=2147483647,ans,i;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y;
        if(x[i]+y<=mi)
        {
            mi=x[i]+y;
            t=i;
        }
    }
    sort(x+1,x+1+n);
    for(i=1;x[i]+x[i+1]<mi;i++)
    {
        ans++;
        m-=x[i];
    }
    ans+=m/mi*2;
    m%=mi;
    if(m>x[i])ans++;
    cout<<ans;
    return 0;
}
