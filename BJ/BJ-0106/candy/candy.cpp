/*
结论：一定为若干个最小的a+b和一些较小的a
*/
#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Rof(i,a,b) for(int i=a;i>=b;i--)
#define fs first
#define sc second
#define ls i<<1
#define rs i<<1|1
#define pb push_back
#define pii pair<int,int>
using namespace std;
const int N=2e5+5;
int n,m,a[N],b[N],sum[N],vis[N],mn,pos;
priority_queue<int> q;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    For(i,1,n)
        cin>>a[i]>>b[i];
    For(i,1,n)
    {
        sum[i]=a[i]+b[i];
        // cout<<sum[i]<<'\n';
    }
    mn=2e18;
    For(i,1,n)
    {
        if(mn>sum[i])
        {
            mn=sum[i];
            pos=i;
        }
    }
    For(i,1,n)
        q.push(-a[i]);
    int k=m/mn,les=m%mn;
    int ans=k*2;
    // cout<<mn<<' '<<m<<' '<<k<<' '<<ans<<'\n';
    int now=0;
    while(!q.empty()&&les>=-q.top())
    {
        les+=q.top();
        q.pop();
        ans++;
    }
    while(k--)//由于类似“剪掉a+b”的操作中最多剪掉k次，赛场上并没有仔细想是否while(1)就可以，不过为了避免re或者tle，就先这样？
    {
        //如果一些剩下的a无法造成两个及以上的贡献时，果断退出
        int now=0;
        les+=mn;
        if(q.empty())
            break;
        while(!q.empty()&&les>=-q.top())
        {
            les+=q.top();
            q.pop();
            now++;
        }
        if(now>=2)
        {
            ans=ans-2+now;
        }
        else
            break;
    }
    cout<<ans<<'\n';
    return 0;
}