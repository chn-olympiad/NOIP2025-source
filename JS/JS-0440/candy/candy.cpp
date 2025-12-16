#include<bits/stdc++.h>
using namespace std;
long long n,a[200001],b[200001],can[200001];
long long m;
long long ans=0;
struct node {
    long long u,v;
    long long w;
}edge[200001];
bool cmp(const node u,const node v)
{
    return u.w<v.w;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i]>>b[i];
        edge[i].u=a[i];
        edge[i].v=b[i];
        can[i]=a[i]+b[i];
        edge[i].w=can[i];
    }
    sort(can+1,can+1+n);
    sort(a+1,a+1+n);
    sort(edge+1,edge+1+m,cmp);
    long long p=1,r=0;
    while(a[p]+a[p+1]<=can[p]&&p<=n-1)
    {
        p=p+2;
    }
    p=p-2;
    long long q=1;
    while(m>=a[q]&&q<=p+1)
    {
        m=m-a[q];
        ans=ans+1;
        if(a[q]==edge[1].u)
        {
            r=q;
        }
        q++;
    }
    p++;
    int x=0;
    while(a[p]<=edge[1].v&&r!=0)
    {
        p=p+1;
        x=1;
    }
    if(x==1)
    {
        p--;
    }
    while(m>=a[q]&&q<=p)
    {
        m=m-a[q];
        ans=ans+1;
        if(a[q]==edge[1].u)
        {
            r=q;
        }
        q++;
    }
    if(m>=edge[1].v&&r!=0)
    {
        m=m-edge[1].v;
        ans++;
    }
    if(m>=can[1])
    {
        ans=ans+m/can[1]*2;
    }
    cout<<ans;
    return 0;
}