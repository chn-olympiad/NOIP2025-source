#include<bits/stdc++.h>
using namespace std;
int n,m;
struct tree
{
    int id;
    int f=0;
    int son[100005];
    int t=0;
    int h=0;
    map<int,int>m;
};
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    int i,j;
    while(t--)
    {
        cin>>n>>m;
        for(i=2;i<=n;i++)
        {
            cin>>a[i].f;
            a[a[i].f].t++;
            a[a[i].f].son[t]=i;
        }
        if(m==2)
        {
            cout<<n+1<<endl;
            continue;
        }
        if(m==n)
        {
            long long ans=0;
            for(i=1;i<n;i++)
            {
                ans+=i;
            }
            cout<<ans<<endl;
            continue;
        }
        if(m==n-1)
        {
            long long ans=0;
            for(i=1;i<=n;i++)
            {
                ans+=i;
            }
            cout<<ans-2<<endl;
            continue;
        }
    }
    return 0;
}

