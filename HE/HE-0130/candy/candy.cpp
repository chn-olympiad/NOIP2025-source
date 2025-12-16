#include<iostream>
#include<cmath>
#include<algorithm>
#include<set>
#include<iomanip>
#include<unordered_map>
#include<queue>
#include<vector>
#include<climits>
#include<stack>
using namespace std;
long long n,m;
unordered_map<long long,long long> dp_[2];
unordered_map<long long,bool> mp_[2];
long long x[100010];
long long y[100010];
bool te1=true;
long long ans=0;
long long dp[100100];
struct heart
{
    long long which;
    long long id;
    long long money;
};
bool operator<(heart a,heart b)
{
    return a.money>b.money;
}
priority_queue<heart> q;
void dfs(long long have,string now,long long sum)
{
    if(have<0)
    {
        ans=max(ans,sum-1);
        return ;
    }
    for(int i=1;i<=n;i++)
    {
        if(now[i-1]=='0')
        {
            string send=now;
            send[i-1]='1';
            dfs(have-x[i],send,sum+1);
        }
        else
        {
            string send=now;
            send[i-1]='0';
            dfs(have-y[i],send,sum+1);
        }
    }
}

int main()
{
    cin.tie(0);
    cout.tie(0);
    //暴力硬搜能搜出来1-5
    //对于特殊性质a dp
    //其他无脑贪心（大概率不是全部都需要求最优）
    //记得解注释！！！

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        if(x[i]!=y[i])
        {
            te1=false;
        }
    }
    if(n<=10)
    {//硬搜
        string chuan="";
        for(int i=1;i<=n;i++)
        {
            chuan+='0';
        }
        dfs(m,chuan,0);
        cout<<ans<<'\n';
    }
    else if(te1)
    {//背包dp
        for(int i=n;i>=1;i--)
        {
            for(int z=x[i];z<=m;z++)
            {
                dp[z]=max(dp[z],dp[z-x[i]]+1);
            }
        }
        cout<<dp[m]<<'\n';
    }
    else if(m>10000)
    {//硬贪心 只拿最小的
        for(int i=1;i<=n;i++)
        {
            q.push(heart{0,i,x[i]});
        }
        long long as=0;
        while(m-q.top().money>=0)
        {
            as++;
            m-=q.top().money;
            heart ji=q.top();
            q.pop();
            if(ji.which==1)
            {
                q.push(heart{0,ji.id,x[ji.id]});
            }
            else
            {
                q.push(heart{1,ji.id,y[ji.id]});
            }
        }
        cout<<as<<'\n';
    }
    else
    {//正确性有待商榷的dp
        mp_[1][0]=true;
    for(int i=1;i<=n;i++)
    {
        for(int z=1;z<=m;z++)
        {
            if(z>=x[i]&&mp_[1][z-x[i]])
            {
               dp_[0][z]=max(dp_[0][z],dp_[1][z-x[i]]+1);
               mp_[0][z]=true;
            }
            if(z>=y[i]&&mp_[0][z-y[i]])
            {
                dp_[1][z]=max(dp_[1][z],dp_[0][z-y[i]]+1);
                mp_[1][z]=true;
            }
        }
    }
    cout<<max(dp_[0][m],dp_[1][m])<<'\n';
    }
    return 0;
}
