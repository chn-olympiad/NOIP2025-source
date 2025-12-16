/*
NOIP 2025 T1
Author:DFLJ
BomB!!!!!
Until 10:50
I am a juruo.I am just in Grade 7.
This is my first time to take part in NOIP.
NOIP is too hard!!!
No!!!!!!!!!!!!!!!!!
I am so Weak!!!!!!!
25pts at 11:27
I spent 177minutes to have 25pts!!!
*/
#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
long long n,m,x[100001][2],ans;
int f[100001];
void dfs(int step,int rest,int cnt)
{
    if(step>m) return ;
    ans=max(ans,cnt*1ll);
    for(int i=1; i<=n; i++)
    {
        if(rest>=x[i][f[i]])
        {
            f[i]^=1;
            dfs(step+1,rest-x[i][f[i]^1],cnt+1);
            f[i]^=1;
        }
        //dfs(step+1,rest,cnt);
    }
    //return ;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1; i<=n; i++)
    {
        cin>>x[i][0]>>x[i][1];
    }
    dfs(0,m,0);
    cout<<ans<<'\n';
    return 0;
}