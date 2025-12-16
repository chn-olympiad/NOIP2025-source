#include<bits/stdc++.h>
using namespace std;
int n,fa[8005],t,m,dp[8005],rd[8005],zhi[8005],dep[8005];
vector<int> p;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--)
    {
        p.clear();
        memset(rd,0,sizeof(rd));
        memset(dp,0,sizeof(dp));
        memset(dep,0,sizeof(dep));
        scanf("%d%d",&n,&m);
        memset(zhi,m,sizeof(zhi));
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&fa[i]);
            rd[fa[i]]++;
        }
        queue<int> q;
        for(int i=1;i<=n;i++)
            if(!rd[i])
                q.push(i);
        while(!q.empty())
        {
            int son=q.front();
            q.pop();
            p.push_back(son);
            rd[fa[son]]--;
            if(!rd[fa[son]])
                q.push(fa[son]);
        }
        for(int i=p.szie()-2;i>=0;i++)
        {    
            zhi[p[i]]=zhi[fa[p[i]]]-1;
            dep[p[i]]=dep[fa[p[i]]]+1;
        }
        cout<<(m*m+2*m+2)/2<<endl;
    }
    return 0;
}/*
我死了，实在是燃尽了
*/