#include<cstdio>
#include<queue>
#include<algorithm>
using namespace std;
int in[8010];
void func()
{
    int n,m,p,ans=0,mn=-1,cnt=0;
    scanf("%d%d",&n,&m);
    for(int i=0;i<n-1;i++)
    {
        scanf("%d",&p);
        in[p-1]++;
    }
    for(int i=1;i<n-1;i++)
    {
        if(in[i]!=0)
        {
            ans+=in[i]+2;
            cnt++;
        }
       // printf("%d\n",ans);
        mn=max(mn,in[i]);
    }
    ans+=mn+2+in[0]-cnt;
    printf("%d\n",ans);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--)
    {
        func();
    }
    return 0;
}
