#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
struct node
{
    ll x,y;
    bool flag;
}a[N];
bool cmp1(node u,node v)
{
    return u.x+u.y<v.x+v.y;
}
bool cmp2(node u,node v)
{
    return u.x<v.x;
}
//priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>> > q;
set<pair<int,int>> st;
bool vis[N];
ll dp[1005][10005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int n;
    ll m,mn=2e18;
    cin>>n>>m;
    bool flag=1;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        mn=min(mn,a[i].x);
        if(a[i].x!=a[i].y) flag=0;
    }
    if(flag)
    {
        cout<<m/mn;
        return 0;
    }
    if(n<=1000&&m<=10000)
    {
        for(int i=1;i<=n;i++)
        {
            for(ll j=0;j<=m;j++)
            {
                dp[i][j]=dp[i-1][j];
                for(ll k=1;k/2*a[i].y+((k+1)/2)*a[i].x<=j;k++)
                {
                    ll cost=((k+1)/2)*a[i].x+k/2*a[i].y;
                    if(j>=cost)
                        dp[i][j]=max(dp[i][j],dp[i-1][j-cost]+k);
                }
            }
        }
        cout<<dp[n][m];
        return 0;
    }
    sort(a+1,a+n+1,cmp1);
    ll ans=0;
    for(int i=1;i<=n;i++)
    {
        if(m>=a[i].x+a[i].y)
        {
            ll cnt=m/(a[i].x+a[i].y);
            ans+=cnt*2;
            m-=cnt*(a[i].x+a[i].y);
            st.insert({a[i].y,i});
            a[i].flag=1;
        }
    }
    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;i++)
    {
        //if(!a[i].flag)
        //{
            //cout<<a[i].x<<"\n";
            if(m>=a[i].x)
            {
                ans++;
                m-=a[i].x;
                if(a[i].flag)
                {
                    auto it=st.find({a[i].y,i});
                    st.erase(it);
                }
            }
            else
            {
                while(!st.empty()&&a[i].x>=(*st.begin()).first) st.erase(st.begin());
                if(!st.empty())
                {
                    m+=(*st.begin()).first;
                    a[(*st.begin()).second].x=2e18;
                    st.erase(st.begin());
                    if(m>=a[i].x)
                    {
                        m-=a[i].x;
                    }
                }
            }
        //}
    }
    cout<<ans;
    return 0;
}
