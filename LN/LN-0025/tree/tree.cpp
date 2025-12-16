#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8005;
int a[N],b[N];
int c[N],n,ans;
bool d[25][25];
vector<int>v[N];
int dfs(int x,int fa)
{
    int num=0;
    if(v[x].size())
        for(int i:v[x])
            num+=dfs(i,x);
    if(x!=1)d[x][c[x]]=1;
    int fff=0;
    bool flag=1;
    while(d[x][fff]||(x==1&&flag))
    {
        if(!d[x][fff])flag=0;
        fff++;
    }
    for(int i=0;i<=n-1;i++)
        d[fa][i]=max(d[fa][i],d[x][i]);
    return num+fff;
}
void kkk(int x)
{
    if(x==n)
    {
        for(int i=0;i<=n;i++)
            for(int j=0;j<=n;j++)
                d[i][j]=0;
        ans=max(ans,dfs(1,0));
        return;
    }
    for(int i=0;i<=n-1;i++)
    {
        c[x]=i;
        kkk(x+1);
    }

}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int T;
    cin>>T;
    while(T--)
    {
        int M;
        cin>>n>>M;
        if(M<=2)
        {
            memset(a,0,sizeof(a));
            for(int i=2;i<=n;i++)
            {
                int m;
                cin>>m;
                a[m]++;
                b[i]=m;
            }
            if(M==0)
            {
                cout<<"1\n";
                continue;
            }
            int num=0,ans=0;
            for(int i=2;i<=n;i++)
            {
                if(b[i]!=1)continue;
                int p=a[i]+1;
                if(a[i])p++;
                ans+=p;
                num=max(num,a[i]+2);
            }
            cout<<num+ans<<"\n";
            continue;
        }
        for(int i=1;i<=n;i++)
            v[i].clear();
        for(int i=2;i<=n;i++)
        {
            int m;
            cin>>m;
            v[m].push_back(i);
        }
        ans=0;
        kkk(1);
        cout<<ans<<"\n";
    }
    return 0;
}
