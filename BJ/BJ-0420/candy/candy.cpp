#include<iostream>
#include<algorithm>
using namespace std;
int n;
long long m,g=1e11,ans,x[100010],y[100010],s[100010];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>x[i]>>y[i],g=min(g,x[i]+y[i]);
    sort(x+1,x+1+n);
    for(int i=1;i<=n;i++)
       s[i]=s[i-1]+x[i];
    ans=2*(m/g);
    for(int i=1;i<=n;i++)
        ans=max(ans,2*((m-s[i])/g)+i);
    cout<<ans;
    return 0;
}
