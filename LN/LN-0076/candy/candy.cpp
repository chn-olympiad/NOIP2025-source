#include <bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
long long n,x[maxn],y[maxn];
long long ans,m,w[maxn];
bool cmp(int x,int y) {return x<y;}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        w[i]=x[i]+y[i];
    }
    sort(w+1,w+n+1,cmp);
    while(m>=w[1])
    {
        m-=w[1];
        ans+=2;
    }
    sort(x+1,x+n+1,cmp);
    for(int i=1;i<=n;i++)
    {
        if(m>=x[i])
        {
            m-=x[i];
            ans++;
        }
    }
    cout<<ans;
    return 0;
}
