#include<bits/stdc++.h>
using namespace std;
int n;
long long m,tot;
int a[100005][2];
bool v;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i][1]>>a[i][2];
        if(a[i][1]!=a[i][2])v=true;
    }
    if(n==1)
    {
        int i=1;
        while (true)
        {
            m-=a[1][i];
            if(m<0)break;
            else tot++;
            i++;
            if(i==3)i=1;
        }
    }
    else if(!v)
    {
        int ans=2147483647;
        for(int i=1;i<=n;i++)
        {
            ans=min(ans,a[i][1]);
            tot=m/ans;
        }
    }
    cout<<tot<<endl;
    return 0;
}
