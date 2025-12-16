#include <bits/stdc++.h>
using namespace std;
const int N=5e3+5,Q=998244353;
int c,t,m,n;
int a[N];
void Solve2()
{

    for(int I=0;I<t;I++)
    {
        int sum=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        sum+=1<<n-1;
        int ci=lower_bound(a+1,a+n+1,a[n]/2)-a;
        while(a[ci]*2==a[n])
        {
            ci++;
        }
        sum+=1<<ci-1;
        cout<<sum<<endl;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(7<=c&&c<=9)
    {
        Solve2();
    }
    else if(c==18)
    {
        for(int I=0;I<t;I++)
        {
            cin>>n>>m;
            int sum=1<<n;
            cout<<sum<<endl;
        }
    }
    return 0;
}
