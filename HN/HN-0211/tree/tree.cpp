#include<bits/stdc++.h>

using namespace std;

const int N=8010;
int T,n,m,f[N],d[N],s[N],vis[N],ans;
queue<int> q;

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        memset(vis,0,sizeof vis);
        memset(s,0,sizeof s);
        ans=0;
        scanf("%d%d",&n,&m);
        f[1]=1;
        for(int i=2;i<=n;++i) scanf("%d",&f[i]),++s[f[i]],d[i]=1+d[f[i]];
        for(int i=1;i<=n;++i)
            if(!s[i]) q.push(i);
        while(!q.empty())
        {
            int now=q.front();q.pop();
        }
        ans=n*m-1;
        printf("%d\n",ans);
    }
    return 0;
}
