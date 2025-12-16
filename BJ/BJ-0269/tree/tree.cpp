#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <cstring>
using namespace std;
vector<int> v[100010];
int n,m;
long long ans=0;
int f[20][200010];
int dep[20];
int fd(int x)
{
    int cnt=0;
    while(x%2!=0)
    {
        x/=2;
        cnt++;
    }
    return cnt;
}
void dfs(int x)
{
    f[x][0]=0;
    for(auto y:v[x])
    {
        dep[y]=dep[x]+1;
        dfs(y);
        for(int sta=(1<<n);sta>=1;sta--)
        {
            for(int stb=1;stb<min((1<<dep[x]),sta);stb++)
            {
                if(sta|stb!=sta)continue;
                f[x][sta]=max(f[x][sta],f[x][sta^stb]+f[y][stb]);

            }
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int sta=(1<<n)-1;sta>0;sta--)
        {
            if((1<<i)&sta!=0)continue;
            f[x][sta^(1<<i)]=max(f[x][sta^(1<<i)],f[x][sta]+fd(sta^(1<<i)));
            if(x==1)ans=max(ans,1ll*f[x][sta^(1<<i)]);
            //cout<<sta<<' '<<x<<' '<<f[x][sta]<<endl;
        }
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
        memset(f,-0x3f,sizeof(f));
        int q=0;
        ans=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int x;
            cin>>x;
            if(x==1)q++;
            v[x].push_back(i);
        }
        if(m==1)
        {
            cout<<n<<endl;
        }
        dep[1]=1;
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}