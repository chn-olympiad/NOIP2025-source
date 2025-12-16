#include<bits/stdc++.h>
using namespace std;

int n,m;
queue<int> q[805];
int maxh=0;

struct node
{
    int dp=0;
    int fa;
    int h=0;
    int ans=1;
    int son=0;
    vector<int>s;
}a[8005];

inline void dfs(int p,int h)
{
    a[p].h=h;
    for(auto s : a[p].s)
    {
        dfs(s,h+1);
        a[p].son+=1;
        a[p].son+=a[s].son;
    }
    return ;
}

void init()
{
    cin>>n>>m;
    maxh=0;
    for(int i=0;i<=m;i++)
    while(!q[i].empty())q[i].pop();
    a[1].dp=0,a[1].h=0,a[1].ans=1;a[1].s.clear();a[1].son=0;
    for(int i=2;i<=n;i++)
    {
        a[i].dp=0;a[i].ans=1;a[i].son=0;
        a[i].s.clear();
        int x;
        cin>>x;
        a[i].fa=x;
        a[x].s.push_back(i);
    }
    dfs(1,0);
    for(int i=1;i<=n;i++)
    {
        maxh=max(maxh,a[i].h);
        q[a[i].h].push(i);
    }
    //for(int i=1;i<=n;i++)cout<<"i= "<<i<<" son="<<a[i].son<<endl;
    //for(int i=1;i<=n;i++)
    //{
    //    cout<<"i= "<<i<<" d= "<<a[i].h<<endl;
    //}
    return ;
}

void solve()
{
    init();
    for(int i=maxh-1;i>=0;i--)
    {
        //cout<<"i= "<<i<<endl;
        while(!q[i].empty())
        {
            int x=q[i].front();q[i].pop();
            //cout<<"x= "<<x<<endl;
            int maxdp=-1;
            int id=-1;
            int maxans=-1;
            for(auto s : a[x].s)
            {
                if(maxdp<a[s].dp&&maxans<a[s].ans)id=s;
                maxdp=max(maxdp,a[s].dp);
                maxans=max(maxans,a[s].ans);
            }
            if(a[x].s.empty())
            {
                continue;
            }
            //cout<<"maxdp= "<<maxdp<<endl;
            a[x].dp=maxdp+1;a[x].ans=maxans+a[x].dp+1;
            for(auto s : a[x].s)
            {
                if(s==id)continue;
                if(a[s].ans<=a[s].h*(a[s].son+1))
                {
                    a[x].dp+=a[s].son+1;//1111111111111111111111111111
                    a[x].ans+=a[s].son+1;
                }
                else
                {
                    a[x].ans+=a[s].ans;
                }
            }
            //cout<<"a["<<x<<"].ans="<<a[x].ans<<"dp= "<<a[x].dp<<endl;
        }

    }
    cout<<a[1].ans<<endl;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}
