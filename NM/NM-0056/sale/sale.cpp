#include<bits/stdc++.h>

using namespace std;
const int mod=998244353;
#define int long long 
int n=0;
int m=0;
struct node{
    int v;
    int w;
    double xjb;
    void init()
    {
        xjb=(w*1.0/v*1.0)*1.0;
    }
    void init2(int w1)
    {
        w=w1;
        xjb=0.0;
    }
    bool is=0;
};

bool cmp(node a1,node a2)
{
    if(a1.xjb!=a2.xjb)
    {
        return a1.xjb>a2.xjb;
    }else{
        return a1.w>a2.w;
    }
}
vector<node> a;
void dfs1(int m,int& MAXa,int maa)
{
    if(m==0)
    {
        MAXa=max(MAXa,maa);
        return;
    }
    for(int i=0;i<a.size();i++)
    {
        if(!a[i].is)
        {
            a[i].is=1;
            dfs1(m-a[i].v,MAXa,maa+a[i].w);
            a[i].is=0;
        }
    }
}
int ans=0;
vector<node> b;
void dfs2(int size)
{
    if(n==size)
    {
        int ans1=-1;
        a.clear();

        for(int i=0;i<b.size();i++)
        {
            a.push_back(b[i]);
        }

        dfs1(m,ans1,0);
        vector<node> b1;
        for(int i=0;i<b.size();i++)
        {
            b1.push_back(b[i]);
        }

        for(int i=0;i<b1.size();i++)
        {
            b1[i].init();
        }
        sort(b1.begin(),b1.end(),cmp);
        int m1=m;
        int ans2=0;
        int top=0;
        while(m1>=0&&top<b1.size())
        {
            if(m1-b1[top].v>=0)
            {
                ans2++;
            }
            top++;
        }
        if(ans1==ans2)
        {

            ans++;
        }
        return;
    }
    b[size+1].v=1;
    dfs2(size+1);
    b[size+1].v=2;
    dfs2(size+1);
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;

    for(int i=0;i<t;i++)
    {
        ans=0;
        cin>>n>>m;
        vector<node> tin;
        for(int i=0,w;i<n;i++)
        {
            cin>>w;
            node newin;
            newin.init2(w);
            tin.emplace_back(newin);
        }
        for(int j=0;j<tin.size();j++)
        {
            b.push_back(tin[j]);
        }
        dfs2(-1);
        cout<<pow(2,n)-ans<<endl;
    }


    return 0;
}