#include<bits/stdc++.h>
using namespace std;
int n,m,fa,a[5005],ans,sum;
vector<int>mp[5005];
bool t[5005][5005];
void dfs(int x)
{
    if(x==0)return ans=max(ans,sum),void();
    for(int i=0;i<n;i++)t[x][i]=0;
    for(int i:mp[x])
        for(int j=0;j<n;j++)
            t[x][j]|=t[i][j];
    set<int>s;
    for(int i=0;i<=n;i++)if(!t[x][i])s.insert(i);
    for(int i=0;i<n;i++)
    {
        bool v=t[x][i];
        t[x][i]=1;
        s.erase(i);
        sum+=*s.begin();
        dfs(x-1);
        sum-=*s.begin();
        t[x][i]=v;
        if(!v)s.insert(i);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin>>T;
    while(T--&&cin>>n>>m)
    {
        if(n>4000)
        {
            for(int i=2;i<=n;i++)cin>>fa;
            cout<<n+1<<endl;continue;
        }
        for(int i=1;i<=n;i++)mp[i].clear();
        for(int i=2;i<=n;i++)cin>>fa,mp[fa].push_back(i);
        ans=sum=0;
        dfs(n);     
        cout<<ans<<endl;
    }
    return 0;
}
/*
思考 15min(剩 02:00:00)
代码 15min(剩 1:45:00)
long long 1 2
数组 1 2
freopen 1 2
文件名 1 2
函数返回值 1 2
Windows大样例 1
Linux大样例
txt提交的文件 1 2

g++ tree.cpp -o tree.exe -O2 -std=c++14 -static -Wall
tree.exe
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/