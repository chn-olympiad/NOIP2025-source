#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100001][2],y[100001],ans=0;
long long mi;
double p=0;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        cin>>x[i][0]>>x[i][1];
        if(i==0)p=double(x[i][0])/2+double(x[i][1])/2;
        p=min(p,double(x[i][0])/2+double(x[i][1])/2);
        if(p==double(x[i][0])/2+double(x[i][1])/2)
            mi=i;
    }
    while(m>=0)
    {
        long long j=0;
        bool q=0;
        for(int i=0;i<n;i++)
        {
            if(double(x[i][y[i]])<=p&&x[i][y[i]]<=x[j][y[j]])
            {
                j=i;
                q=1;
            }
        }
        if(q==1)
        {
            m-=x[j][y[j]];
            cout<<m<<" "<<x[j][y[j]]<<endl;
            y[j]=(y[j]+1)%2;
            if(m>=0) ans++;
        }
        else break;
    }
    if(m>=x[mi][y[mi]])
    {
        while(m>=0)
        {
            if(m>=x[mi][y[mi]])
            {
                m-=x[mi][y[mi]];
                ans++;
                y[mi]=(y[mi]+1)%2;
            }
            else break;
        }
    }
    cout<<m<<endl;
    if(m>=0)
    {
        while(m>=0)
        {
            long long j=0;
            bool q=0;
            for(int i=0;i<n;i++)
            {
                if(x[i][y[i]]<=m&&x[i][y[i]]<=x[j][y[j]])
                {
                    j=i;
                    q=1;
                }
            }
            if(q==1)
            {
                m-=x[j][y[j]];
                if(m>=0)ans++;
            }
            else break;
        }
    }
    cout<<ans;
    return 0;
}
