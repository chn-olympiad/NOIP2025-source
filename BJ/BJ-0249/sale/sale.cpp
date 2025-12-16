#include<bits/stdc++.h>

using namespace std;
int w[5000];
int N[5000];
int M[10000];
bool vis[10000];
int n,m;
int ans;

struct candy
{
    int w;
    int n;
};
candy aaa[5000];

int DP()
{
    memset(M,0,sizeof(M));
    memset(vis,0,sizeof(vis));
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<=m;j++)
        {
            if(j>=w[i]&&vis[j-w[i]]==0)
            {
                if(M[j-w[i]]+N[i]>M[j-1])
                {
                    vis[j]=1;
                    M[j]=M[j-w[i]]+N[i];
                }

            }
            else
            {
                M[j]=M[j-1];
            }
        }
    }
    return M[m];
}
int xr()
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(aaa[i].n*aaa[j].w<aaa[i].w*aaa[j].n)
            {
                swap(aaa[i].n,aaa[j].n);
                swap(aaa[i].w,aaa[j].w);
            }
            if(aaa[i].n*aaa[j].w==aaa[i].w*aaa[j].n&&aaa[i].n<aaa[j].n)
            {
                swap(aaa[i].n,aaa[j].n);
                swap(aaa[i].w,aaa[j].w);
            }
        }
    }
    int mon=m;
    int anss=0;
    for(int i=0;i<n;i++)
    {
        anss=anss+aaa[i].n;
        mon=mon-aaa[i].w;
        if(mon<=0)
        {
            if(mon<0)
            {
                anss=anss-aaa[i].n;
            }
            break;
        }
    }
    return anss;
}

void tian(int x,int y)
{
    if(y==n-1)
    {
        w[y]=x;
        aaa[y].w=x;
        if(DP()==xr())
        {
            ans++;
        }
        return;
    }
    w[y]=1;
    aaa[y].w=1;
    tian(1,y+1);
    w[y]=2;
    aaa[y].w=1;
    tian(2,y+2);

}

int main()
{
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=0;i<n;i++)
        {
            cin>>N[i];
            aaa[i].n=N[i];
            w[i]=1;
        }
        cout<<ans;
        ans=0;
    }
    return 0;
}
