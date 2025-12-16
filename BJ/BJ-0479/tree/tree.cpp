#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
int p[N];
vector<int> g[N];
int a[N];
int n,m,sz;
set<int> st;
int s(int now)
{
    int sum=0;
    for(auto i:g[now])
    {
        sum=sum+s(i);
    }
    return sum+1;
}
void fd(int now)
{
    st.insert(a[now]);
    for(auto i:g[now])
    {
        fd(i);
    }
}
int ans=-1;
void dfs(int now)
{
    if(now==n+1)
    {
        //for(int i=1;i<=n;i++) cout<<a[i]<<" ";
        //cout<<endl;
        int sum=0,mx=0;
        for(int i=1;i<=n;i++)
        {
            fd(i);
            mx=-1;
            for(auto it:st)
            {
                if(it-mx>1) break;
                mx=it;
            }
            mx++;
            //cout<<mx<<" ";
            sum+=mx;
            st.clear();
        }
        //cout<<endl<<"sum:"<<sum<<endl;
        ans=max(ans,sum);

        return;
    }
    for(int i=0;i<=sz;i++)
    {
        a[now]=i;
        dfs(now+1);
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
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>p[i];
            g[p[i]].push_back(i);
        }
        for(auto i:g[1])
        {
            sz=max(sz,s(i));
        }
        dfs(1);
        cout<<ans<<endl;
        for(int i=1;i<=n;i++) g[i].clear();
    }
}
