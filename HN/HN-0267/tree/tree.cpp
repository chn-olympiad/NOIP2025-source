#include<bits/stdc++.h>
using namespace std;

long long k;
long long n,m;
long long sum;

struct nobr
{
    long long a[8002];
}t[8002];

long long bfs(int x)
{
    long long s;
    if(t[x].a[0]==0)
    {
        s=1;
        sum++;
        return s;
    }
    for(int i=1;i<=t[x].a[0];i++)
    {
        s=max(bfs(t[x].a[i]),s);
    }
    sum+=(s+1);
    return s+1; 
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>k;
    while(k--)
    {
        sum=0;
        for(int i=1;i<=n;i++) memset(t[i].a,0,sizeof(t[i].a));
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            int x;
            cin>>x;
            t[x].a[++t[x].a[0]]=i;
        }
        bfs(1);
        cout<<sum<<"\n";
    }
    return 0;
}