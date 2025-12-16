#include<bits/stdc++.h>
using namespace std;

int n,k,p,a[100005][3];
long long m;
int cnt=0;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i][1]>>a[i][2];
        if(i==1)k=a[i][1]+a[i][2];
        a[i][0]=a[i][1];
        if(k>a[i][1]+a[i][2])
        {
            k=a[i][1]+a[i][2];
            p=i;
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(a[i][0]*2<=k)
        {
            if(i==p)continue;
            m-=a[i][0];
            a[i][0]=a[i][2];
            cnt++;
        }
    }
    cnt+=2*(m/k);
    m%=k;
    while(1)
    {
        k=a[1][0];
        int p=1;
        for(int i=1;i<=n;i++)
        {   
            if(k>a[i][0])
            {
                k=a[i][0];
                p=i;
            }
        }
        if(m>=k)
        {
            m-=k;
            cnt++;
        }
        else break;
        if(a[p][0]==a[p][1])a[p][0]=a[p][2];
        else a[p][0]=a[p][1];
    }
    cout<<cnt;
    return 0;
}