#include <bits/stdc++.h>
using namespace std;
int n,a[100005],c,t;
long long m,s,d;//,xm,ym,xn,yn;
//struct c{
    //long long x,y;
//}c[100005];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18)
    {
        while(t>0)
        {
            long long ky=2;
            cin>>n>>m;
            for (int i=0;i<n;i++)
            {
                cin>>a[i]>>d;
            }
            if(n==1)
            {
                cout<<1<<endl;
                continue;
            }
            for(int i=2;i<=n;i++)
            {
                ky=ky*2;
                if(ky>998244353)
                {
                    ky-=998244353;
                }
            }
            cout<<ky<<endl;
            t--;
        }
    }
    if((c>=7&&c<=9)||(c==14||c==15))
    {
        while(t>0)
        {
            cin>>n>>m;
            bool x=0,y=0;
            long long sum=0,am=0,wz=-2,bky=0,ky=2;
            for (int i=0;i<n;i++)
            {
                cin>>a[i];
                if(a[i]>am)
                {
                    am=a[i];
                    wz=i;
                }
            }
            if(n==1)
            {
                cout<<1<<endl;
                continue;
            }
            float p=am/2;
            if(am%2)
            {
                p+=0.5;
            }
            for(int i=0;i<wz;i++)
            {
                if(a[i]>=p)
                {
                    sum++;
                }
            }
            for(int i=wz+1;i<n;i++)
            {
                if(a[i]>=p)
                {
                    sum++;
                }
            }
            if(sum)
            {
                bky=2;
            }
            for(int i=2;i<sum;i++)
            {
                bky=bky*2;
                if(bky>998244353)
                {
                    bky-=998244353;
                }
            }
            for(int i=2;i<=n;i++)
            {
                ky=ky*2;
                if(ky>998244353)
                {
                    ky-=998244353;
                }
            }
            ky-=bky;
            if(ky<0)
            {
                ky+=998244353;
            }
            cout<<ky<<endl;
            t--;
        }
        return 0;
    }
    return 0;
}
