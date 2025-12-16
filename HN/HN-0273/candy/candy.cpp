#include<bits/stdc++.h>
using namespace std;
long long m,n;
long long sum[100000];
long long num1,num2;
struct X{
    long long f;
    long long s;
    bool t=0;
}a[10000];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].f;
        cin>>a[i].s;
        sum[i]=a[i].f+a[i].s;
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(a[i].f<a[j].f)
                swap(a[i],a[j]);
        }
    }
    if(a[1].f==a[1].s) num1=m/a[1].f;
    sort(sum,sum+n+1);
    num2=m/sum[1]*2;
    int as=num2*sum[1]/2;
    for(int i=1;i<=n;i++)
    {
        if(as<m&&a[i].f+as<=m&&a[i].t==0)
        {
            num2++;
            as+=a[i].f;
            a[i].t=1;
        }
        else if(as<m&&a[i].s+as<=m&&a[i].t==1)
        {
            num2++;
            as+=a[i].s;
            a[i].t=0;
        }
    }
    cout<<max(num1,num2);
    return 0;
}
