#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const long long E=998244353;
int a[N];

long long powe(int x)
{
    long long ans=1;
    int k=1,num=2;
    while(x!=0)
    {
        if(x&(1<<k-1))
        {
            ans*=num;
            ans%=E;
            x^=(1<<k-1);
        }
        num*=num;
        num%=E;
        k++;
    }
    return ans;
}
bool cmp(int a,int b) {return a>b;}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        bool A=1;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(i!=1 && a[i]!=a[i-1]) A=0;
        }
        sort(a+1,a+1+n,cmp);
        if(A)cout<<powe(n)<<endl;
        if(m==2)
        {
            long long ans1=0,ans2=0;
            int ops=1;
            for(int i=1;i<=n;i++)
                if(a[i]>=a[1]/2.0)
                {
                    ops=i-1;
                    break;
                }
            if(ops>=3)ans1=powe(ops-3);
            ans2=powe(n-ops);
            cout<<(powe(n)/((ans1*ans2)%E))<<endl;
        }
    }
    return 0;
}
