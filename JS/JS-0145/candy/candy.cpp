#include<bits/stdc++.h>
using namespace std;
const int NMAX=1e5+5;
long long n,m,nmin=2e9+5;
int f[NMAX][2],p[NMAX][3],ans;
struct node
{
    int id,num;
    bool operator < (const node& A)const
    {
        return A.num<num;
    }
};
void solve1()
{
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&p[i][1],&p[i][2]);
        nmin=min(nmin,(long long)(p[i][1]+p[i][2]));
    }
    ans+=(m/nmin)*2;
    m-=nmin*(m/nmin);
    priority_queue<node> q;
    for(int i=1;i<=n;i++)q.push({i,p[i][1]});
    node tmp;
    while(m>=0)
    {
        tmp=q.top();
        if(m<tmp.num)
        {
            printf("%d",ans);
            break;
        }
        else
        {
            ans++;
            m-=tmp.num;
            if(tmp.num==p[tmp.id][1])
            {
                q.pop();
                q.push({tmp.id,p[tmp.id][2]});
            }
            else
            {
                q.pop();
                q.push({tmp.id,p[tmp.id][1]});
            }
        }
    }
}
void solve2()
{
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&p[i][1],&p[i][2]);
        p[i][2]+=p[i][1];
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<=m;j++)
        {
            for(int k=1;k<=2;k++)
            {
                if(k==1&&j-p[i][k]>=0)f[j][1]=max(f[j][0],f[j-p[i][k]][0]+1);
                if(k==2&&j-p[i][k]>=0)f[j][0]=max(f[j][0],f[j-p[i][k]][0]+2);
            }
        }
        for(int j=0;j<=m;j++)
        {
            f[j][0]=max(f[j][0],f[j][1]);
            f[j][1]=0;
        }
    }
    for(int i=0;i<=m;i++)
    {
        ans=max(ans,max(f[i][0],f[i][1]));
        //printf("%d ",f[i][0]);
    }
    printf("%d",ans);
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);

    solve2();
    return 0;
}
