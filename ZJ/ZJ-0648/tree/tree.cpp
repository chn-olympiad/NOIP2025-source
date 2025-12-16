#include<bits/stdc++.h>
using namespace std;
//#define int long long
constexpr int maxn=1e4+10;
constexpr int maxm=1e3+10;
int t;
int n;
int m;
int p[maxn];
int s[maxn];
int w[maxn];
int S[maxn][maxn];
int cnt;
vector<int> gra[maxn];
int maxi=-1;
void find_son(int r)
{
    for(auto i:gra[r])
    {
        if(gra[i].empty())
        {
            s[i]=-1;
            s[p[i]]++;
        }
        else
        {
            find_son(i);
        }
    }
}
void solve1()
{
    for(int i=1;i<=n;++i)
    {
        if(s[i]<0)
        {
            for(auto j:gra[p[i]])
            {
                if(s[j]<0)
                {
                    s[p[i]]--;
                    w[j]=s[p[i]];
                    s[j]=0;
                }
            }

        }
    }
}
void solve2(int p)
{
    maxi=-1;
    for(auto i:gra[p])
    {
        if(w[i]==-1)
        {
            solve2(i);
        }
    }
    for(auto i:gra[p])
    {
        maxi=max(maxi,w[i]);
    }
    w[p]=maxi+1;
}
void total_S()
{
    for(auto i:gra[n])
    {
        if(gra[i].empty())
        {
            if(w[i]==0)
            {
                cnt+=1;
            }
        }
        else
        {
            cnt+=w[i]+1;
        }
    }
    cnt+=w[1]+1;
}
void init()
{
    for(int i=1;i<=n;++i)
    {
        if(!gra[i].empty())
        {
            gra[i].clear();
        }
    }
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        init();
        s[1]=0;
        w[1]=-1;
        cnt=0;
        for(int i=2;i<=n;++i)
        {
            scanf("%d",&p[i]);
            gra[p[i]].push_back(i);
            s[i]=0,w[i]=-1;
        }
        for(int i=1;i<=n;++i)
        {
            for(int j=1;j<=n;++j)
            {
                S[i][j]=0;
            }
        }
        find_son(1);
        solve1();
        solve2(1);
        total_S();
        printf("%d\n",cnt);
    }
    return 0;
}
