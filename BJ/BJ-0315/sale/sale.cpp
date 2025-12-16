#include<iostream>
#include<cmath>
#include<iomanip>
#include<vector>
#include<algorithm>
#include<cstdio>
using namespace std;
int c,t;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    cin>>c>>t;
    while(t--)
    {
        int n,m,a[1000001]={},w[1000001]={};
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        sort(a+1,a+1+n);
        if(m==2)
        {
            int sum=1;
            for(int i=1;i<=n;i++)
            {
                sum*=i;
            }
            cout<<sum;
        }
        else
        {
            int sum=1;
            for(int i=1;i<=n;i++)
            {
                sum*=i;
            }
            cout<<sum;

        }
    }

    return 0;
}
