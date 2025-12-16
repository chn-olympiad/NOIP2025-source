#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,a[N][2],ans,f[N][2];
struct Node 
{
    int num,v,pos;
};
priority_queue<Node>q;
bool operator<(const Node x,const Node y)
{
    double v1,v2;
    if(x.pos==2)v1=x.v/2.0;
    else v1=x.v;
    if(y.pos==2)v2=y.v/2.0;
    else v2=y.v;
    return v1>v2;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    if(n<=1e3&&m<=1e4)
    {
        for(int i=1;i<=n;i++)
        {
            cin>>a[i][0]>>a[i][1];
        }
        memset(f,-0x3f,sizeof(f));
        f[0][0]=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=m;j++)
            {
                f[j+a[i][0]][1]=f[j][0]+1;
                f[j+a[i][1]][0]=max(f[j+a[i][1]][0],f[j][1]+1);
            }
            for(int j=0;j<=m;j++)
            {
                f[j][0]=max(f[j][0],f[j][1]);
                f[j][1]=-1e18;
                ans=max(ans,f[j][0]);
            }
        }
        cout<<ans<<"\n";
        return 0;
    }
    for(int i=1;i<=n;i++)
    {
        cin>>a[i][0]>>a[i][1];
        q.push((Node){i,a[i][0],0});
        q.push((Node){i,a[i][0]+a[i][1],2});
    }
    while(!q.empty())
    {
        Node now=q.top();
        q.pop();
        if(m<now.v)continue;
        //cout<<now.num<<" "<<now.v<<" "<<now.pos<<"\n";
        m-=now.v;
        if(now.pos==2)
        {
            q.push((Node){now.num,now.v,now.pos});
            ans+=2;
        }
        else
        {
            q.push((Node){now.num,a[now.num][1-now.pos],1-now.pos});
            ans+=1;
        }
    }
    cout<<ans<<"\n";
    return 0;
}