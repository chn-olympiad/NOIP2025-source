#include<bits/stdc++.h>
using namespace std;
const int N=5000+1;
int c,t,n,m,a[N],he=0,ha=0,ans,w[N],vis[N],me;
struct Node{
    int g;
    double v;
}b[N];
bool cmp(Node A,Node B)
{
    return A.v>B.v;
}
void dfs(int mon,int val)
{
    if(mon<0)
        return ;
    if(mon==0)
    {
        he=max(he,val);
        return ;
    }
    int flag=0;
    for(int i=1;i<=n;i++)
    {
        if(vis[i])
            continue;
        flag=1;
        vis[i]=1;
        dfs(mon-w[i],val+a[i]);
        vis[i]=0;
    }
    if(flag==0)
        he=max(he,val);
}
int main(void)
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        me=m;
        he=0;
        ha=0;
        ans=0;
        memset(a,0,sizeof(a));
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=0;i<=(1<<n)-1;i++)
        {
            he=ha=0;
            me=m;
            memset(vis,0,sizeof(vis));
            for(int j=1;j<=n;j++)
            {
                if((i>>(j-1))&1)
                    w[j]=2;
                else
                    w[j]=1;
            }
            dfs(me,0);
            for(int j=1;j<=n;j++)
            {
                b[j].v=a[j]/w[j];
                b[j].g=j;
            }
            sort(b+1,b+1+n,cmp);
            for(int j=1;j<=n;j++)
            {
                if(me>=w[b[j].g])
                {
                    me-=w[b[j].g];
                    ha+=a[b[j].g];
                }
            }
            if(ha==he)
            {
                ans++;
            }
        }
        cout<<ans+1<<endl;
    }
    return 0;
}
