#include<bits/stdc++.h>
using namespace std;
long long b[50010],qian[50010];

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    unsigned long long ty = pow(2,64);
    int a;
    cin>>a;
    for(int i=  1;i<=a;i++)
    {
        cin>>b[i];
        qian[i]=qian[i-1]+b[i];
    }
    int T;
    cin>>T;
    while(T--)
    {
        int l,r;
        cin>>l>>r;
        unsigned long long ans = 0;
        for(int i = 1;i<=a;i++)
        {
            long long ma = -1e18-7;
            for(int j = l;j<=r;j++)
            {
                for(int k = max(i-j+1,1);k<=min(i,a-j+1);k++)
                {
                    ma=max(ma,qian[k+j-1]-qian[k-1]);
                }
            }
            ma=(unsigned long long)ma;
            ans^=(i*ma)%ty;
        }
        cout <<ans<<endl;
    }
    return 0;
}
