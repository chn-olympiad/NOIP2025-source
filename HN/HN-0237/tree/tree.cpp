#include<bits/stdc++.h>
#define MAXN 50005
using namespace std;
inline int read()
{
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
vector<int> q[MAXN];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    t=read();
    while(t--)
    {
        int n,m;
        n=read(),m=read();
        for(int i=1;i<=n-1;i++)
        {
            int a;
            a=read();
            q[i].push_back(a);
        }
        for(int k=1;k<=n;k++)
            for(int i=1;i<=n;i++)
                for(int j=1;j<=n;j++)
                    if(q[i][k]&&q[k][j]) q[i][j]=1;
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<q[i].size();j++)
            {
                printf("%d ",j);
            }
            printf("\n");
        }
    }
    return 0;
}
/*
你重生了，重生在了noip的前一天
这一世你一定要夺回属于你的一切！
anyu:我要打摆
zzc2025：haode
zhouchenglsgj:haode
lsgjzqh:haode
Objective:haode
于是这群人有（又）去打摆了……
anyu:算了women还是来研究int128最大值吧
zhouchenglsgj:haode
ls最强的那个男人悄悄探出了头……
*/
