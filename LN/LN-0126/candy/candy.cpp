#include<bits/stdc++.h>
using namespace std;

int x[10001],y[10001];
int n,m;
int ans=0;
int zhuan;
int huan;
int shu[100000001];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;

    if(n==1)
    {
        cin>>x[1]>>y[1];
        zhuan=x[1]+y[1];
        ans=m/zhuan;
        ans=ans*2;
        huan=m%zhuan;
        if(x[1]<=zhuan)
        {
            ans++;
        }
        cout<<ans;
        return 0;
    }
    if(n==2)
    {
        cin>>x[1]>>y[1]>>x[2]>>y[2];
        zhuan=min(x[1]+y[1],x[2]+y[2]);
        ans=m/zhuan;
        ans=ans*2;
        huan=m%zhuan;
        if(huan>=x[1]+x[2])
        {
            ans=ans+2;
        }
        else
        {
            if(huan>=x[1]||huan>=x[2])
            {
                ans=ans+1;
            }

        }
        cout<<ans;
        return 0;
    }
    if(n>=3)
    {
        for(int u=1;u<=m;u++)
        {
            shu[u]=0;
        }
        zhuan=9999999999;
        for(int i=1;i<=n;i++)
        {
            cin>>x[i]>>y[i];
            zhuan=min(zhuan,x[i]+y[i]);
            shu[x[i]]++;
        }
        ans=m/zhuan;
        ans=ans*2;
        huan=m%zhuan;
        for(int i=1;i<=m;i++)
        {
            if(shu[i]>0)
            {
                if(huan>=shu[i]*i)
                {
                    ans=ans+shu[i];
                    huan=huan-shu[i]*i;
                }
                else
                {
                    ans=ans+huan/i;
                    cout<<ans;
                    return 0;
                }
            }
        }
    }
    return 0;
}
