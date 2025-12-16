#include<bits/stdc++.h>
using namespace std;
#define ll long long
priority_queue<int> cost;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    scanf("%d%lld",&n,&m);
    int a,b;
    ll minab=9187201950435737471;

    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&a,&b);
        cost.push(-1*a);
        minab=min(minab,(ll)a+b);
    }
    long long buy=m/minab*2;
    m=m%minab;
    for(int i=1;i<=n;i++)
    {
        int c=-1*cost.top();
        if(m>=c)
        {
            buy++;
            m-=c;
            cost.pop();
        }
        else break;
    }
    ll maxbuy=buy;
    while(maxbuy>=buy)
    {
        buy=maxbuy;
        m+=minab;
        maxbuy-=2;
        for(int i=1;i<=n;i++)
        {
            int c=-1*cost.top();
            if(m>=c)
            {
                maxbuy++;
                m-=c;
                cost.pop();
            }
            else break;
        }
    }
    printf("%lld",buy);
}
