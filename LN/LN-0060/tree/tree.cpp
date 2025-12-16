#include<bits/stdc++.h>
using namespace std;
int dis[8005];
int ans[8005];
int t;
void sol()
{
    int n,m;
    int anss=0;
    int height=0;
    for(int i=1;i<=n;i++)
    {
        dis[i]=0;
        ans[i]=0;
    }
    vector <int> a[8005];
    vector <int> high[805];
    scanf("%d%d",&n,&m);
    for(int i=2;i<=n;i++)
    {
        int x;
        scanf("%d",&x);
        a[x].push_back(i);
    }
    queue<int >q;
    q.push(1);
    while(!q.empty())
    {
        int fr=q.front();
        for(int i=0;i<a[fr].size();i++)
        {
            int c=a[fr][i];
            dis[c]=dis[fr]+1;
            height=max(height,dis[c]);
            q.push(c);
        }
        q.pop();
    }
    for(int i=1;i<=n;i++)
    {
        high[dis[i]].push_back(i);
    }
    for(int i=0;i<high[height-1].size();i++)
    {
        int who=high[height-1][i];
        if(!a[who].empty())
        {
        ans[who]=a[who].size()+1;
        anss+=1;
        }
        else
        anss++;
    }
    for(int i=height-2;i>=0;i--)
    {
        for(int j=0;j<high[i].size();j++)
        {
            for(int z=0;z<a[high[i][j]].size();z++)
            {
                ans[high[i][j]]=max(ans[a[high[i][j]][z]]+1,ans[high[i][j]]);
            }
        }
    }

    //printf("%d  ",anss);
    for(int i=1;i<=n;i++)
    {
        //printf("%d ",ans[i]);
        anss+=ans[i];
    }
    printf("%d\n",anss);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--)
    {
        sol();
    }
    return 0;
}
