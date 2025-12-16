#include <bits/stdc++.h>
using namespace std;
long long n;
long long m,s,x[100005],d,y[100005],xz,yz,xzz,yzz,da;//xm,ym,xn,yn,;
//struct c{
    //long long x,y;
//}c[100005];
//void dfs(long long m,long long k)
//{

//}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    bool w=1;
    for (int i=0;i<n;i++)
    {
        cin>>x[i]>>y[i];
        if(x[i]!=y[i])
        {
            w=0;
        }
    }
    if(w)
    {
        sort(x,x+n);
        cout<<m/x[0];
        return 0;
    }
    if(n==1)
    {
        long long da=0,ii=1;
        while(1)
        {
            if(ii%2)
            {
                m-=y[0];
            }
            else
            {
                m-=x[0];
            }
            ii++;
            if(m<0)
            {
                break;
            }
            da++;
        }
        cout<<da;
        return 0;
    }
    long long da=0,sum=0;
    for(int i=0;i<=m;i++)
    {
         for(int j=0;j<=m;i++)
        {
            for(int k=0;k<=m;i++)
            {
                 for(int e=0;e<=m;i++)
                {
                    sum=i/2*x[1]+i/2*y[1]+j/2*x[2]+j/2*y[2]+k/2*x[3]+k/2*y[3]+e/2*x[4]+e/2*y[4];
                    if(i%2)
                    {
                        sum+=x[1];
                    }
                    if(i%2)
                    {
                        sum+=x[2];
                    }
                    if(i%2)
                    {
                        sum+=x[3];
                    }
                    if(i%2)
                    {
                        sum+=x[4];
                    }
                    if(sum>m)
                    {
                        continue;
                    }
                    long long pp=i+j+k+e;
                    da=max(da,pp);
                }
            }
        }
    }
    cout<<da;
    return 0;
}
