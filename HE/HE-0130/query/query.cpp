#include<iostream>
#include<cmath>
#include<algorithm>
#include<set>
#include<iomanip>
#include<unordered_map>
#include<queue>
#include<vector>
#include<climits>
#include<stack>
using namespace std;
long long n,q;
long long a[50010];
long long ans[2000];
long long sum[50010];
long long ji[50010];
int main()
{
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
        ji[i]=INT_MIN;
    }
    cin>>q;
    while(q--)
    {
        long long l,r;
        cin>>l>>r;
        for(int lt=l;lt<=r;lt++)
        {
                for(int i=1;i+lt-1<=n;i++)
                {
                    for(int z=i;z<=i+lt-1;z++)
                    {
                        ji[z]=max(ji[z],sum[i+lt-1]-sum[i-1]);
                    }
                }
        }
        long long suan=0;
        for(int i=1;i<=n;i++)
        {
            suan^=(ji[i]*i)%(long long)(LLONG_MAX);
            ji[i]=INT_MIN;
        }
        cout<<suan<<'\n';
    }

    return 0;
}
