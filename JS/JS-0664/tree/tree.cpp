#include<bits/stdc++.h>
using namespace std;
vector<int>a[8011];
int c[8011];
int n,ans;
int h[9][11];
int calc(int u,int fa)
{
    int res=0;
    for(int i=0;i<a[u].size();i++) res+=calc(a[u][i],u);
    h[u][c[u]]=h[fa][c[u]]=1;
    for(int i=0;i<=8;i++) h[fa][i]=max(h[u][i],h[fa][i]);
    for(int i=0;i<=n;i++)
    {
        if(h[u][i]==0)
        {
            res+=i;
            break;
        }
    }
    return res;
}
void bs(int dep)
{
    if(dep==n+1)
    {
        memset(h,0,sizeof(h));
        ans=max(ans,calc(1,0));
        return ;
    }
    for(int i=0;i<n;i++)
    {
        c[dep]=i;
        bs(dep+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--)
    {
        int m;
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int fa;
            cin>>fa;
            a[fa].push_back(i);
        }
        if(n<=7)
        {
            bs(1);
            cout<<ans<<endl;
        }
    }
    return 0;
}
