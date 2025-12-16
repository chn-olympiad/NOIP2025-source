#include <bits/stdc++.h>
#include <iostream>
#include <string.h>
#include <cmath>
#include <algorithm>
#include <stdint.h>
using namespace std;
long long n,m,x[1000000005],tot[1000000005];
long long hyy=0,ans=0,myq;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    myq=m;
    for (long long i=0;i<n;i++)
    {
        long long y;
        cin>>x[i]>>y;
        tot[i]=x[i]+y;
        if (m>=tot[i])
        {
            hyy+=1;
        }
    }
    if (hyy==0)
    {
        sort(x+1,x+n+1);
        myq-=x[0];
        ans++;
        for (long long i=1;i<n;i++)
        {
            if (myq>=x[i])
            {
                ans++;
                myq-=x[i];
            }
            else
            {
                break;
            }
        }
    }
    else
    {
        sort(tot+1,tot+n+1);
        sort(x+1,x+n+1);
        while (myq>=tot[0])
        {
            myq-=tot[0];
            ans+=2;
        }
        for (long long i=0;i<n;i++)
        {
            if (myq>=x[i])
            {
                ans++;
                myq-=x[i];
            }
            else
            {
                break;
            }
        }
    }
    cout<<ans;
    return 0;
}
