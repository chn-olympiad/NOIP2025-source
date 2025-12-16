#include<bits/stdc++.h>
using namespace std;

int n;
long long m;
long long a[100009],b[100009];
int p[100009];
long long num[100009];
bool cmp(int x,int y)
{
    if(a[x]+b[x]==a[y]+b[y])return b[x]>b[y];
    return a[x]+b[x]<a[y]+b[y];
}

long long func(long long yu)
{
    long long ret=yu/(a[p[1]]+b[p[1]]);
    if(ret*(a[p[1]]+b[p[1]])+a[p[1]]<=yu)return ret*2+1;
    return ret*2;
}

int main()
{
    ios::sync_with_stdio(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        p[i]=i;
    }
    sort(p+1,p+n+1,cmp);
    for(int i=1;i<n;i++)
    {
        num[i]=a[p[i+1]];
    }
    sort(num+1,num+n);
    long long ans=func(m),sum=0;
    for(int i=1;i<n;i++)
    {
        sum+=num[i];
        ans=max(ans,i+func(m-sum));
    }

    cout<<ans;
    return 0;
}
