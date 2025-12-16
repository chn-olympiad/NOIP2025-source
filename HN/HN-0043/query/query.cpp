#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
typedef pair<ll,ll>p;
typedef pair<pair<ll,ll>,ll>pp;
const int N=5e4+10;
const int M=3e3+10;
const int B=30;
ll n,q,a[N],sum[N],L[N],R[N],c[N],num;
vector<ll>vec[N];
vector<int>tree[M];
list<p>que;
struct node{
    ll L,val,len;
};
ull rans[N];
vector<node>us[N];
priority_queue<p,vector<p>,less<p> >qq;
priority_queue<pp,vector<pp>,less<pp> >q2;
int lson(int l,int r)
{
    return (l+r)/2;
}
int rson(int l,int r)
{
    return (l+r)/2+1;
}
int get(int l,int r)
{
    return sum[r]-sum[l-1];
}
void update(int id,int x)
{
    tree[id][x]=max(tree[id][x*2],tree[id][x*2+1]);
    return;
}
void build(int id,int l,int r,int x)
{
    if(l==r)
    {
        if(vec[l].size()==0)
        tree[id][x]=-1e9;
        else
        tree[id][x]=vec[l][id];
        return;
    }
    build(id,l,lson(l,r),x*2);
    build(id,rson(l,r),r,x*2+1);
    update(id,x);
    return;
}
int get(int id,int l,int r,int x,int l1,int r1)
{
    if(l>=l1&&r<=r1)
    {
        return tree[id][x];
    }
    int s=-1e9;
    if(lson(l,r)>=l1)
    s=max(s,get(id,l,lson(l,r),x*2,l1,r1));
    if(rson(l,r)<=r1)
    s=max(s,get(id,rson(l,r),r,x*2+1,l1,r1));
    return s;
}
void solve()
{
    for(int i=1;i<=n;i++)
    {
        tree[i].resize(n*4+10);
        if(c[i]!=0)
        {
            while(!que.empty())
            que.pop_back();
            vec[i].resize(n+1);
            for(int j=1;j<=n;j++)
            {
                if(j+i-1<=n)
                {
                    p us=make_pair(get(j,j+i-1),j);
                    while(!que.empty()&&us.first>que.back().first)
                    {
                        que.pop_back();
                    }
                    que.push_back(us);
                }
                if(que.front().second+i-1<j)
                {
                    que.pop_front();
                }
                vec[i][j]=que.front().first;
            }
        }
    }
    for(int i=1;i<=n;i++)
    {
        build(i,1,n,1);
    }
    for(int i=1;i<=q;i++)
    {
        ull ans=0;
        for(int j=1;j<=n;j++)
        {
            ull s=1ull*j*get(j,1,n,1,L[i],R[i]);
            ans^=s;
        }
        cout<<ans<<'\n';
    }
    return;
}
void solve2()
{
    for(int i=n;i>=1;i--)
    {
        qq.push(make_pair(sum[i],i));
        vector<p>uss;
        int T=B;
        if(i==1)
        T*=20;
        while(T--)
        {
            uss.push_back(qq.top());
            qq.pop();
            us[i].push_back(node{uss.back().second,uss.back().first-sum[i-1],uss.back().second-i+1});   
            if(qq.size()==0)
            break;
        }
        for(int i=0;i<uss.size();i++)
        {
            qq.push(uss[i]);
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<us[i].size();j++)
        {
            q2.push(make_pair(make_pair(us[i][j].val,us[i][j].len),us[i][j].L));
        }
        vector<pp>vec;
        while(!q2.empty())
        {
            vec.push_back(q2.top());
            q2.pop();
            if(vec.back().second<i)
            vec.pop_back();
            if(vec.size()>10)
            break;
        }
        for(int j=1;j<=q;j++)
        {
            ull s=0;
            for(int k=0;k<vec.size();k++)
            {
                if(vec[k].first.second>=L[j]&&vec[k].first.second<=R[j])
                {
                    s=1ull*vec[k].first.first*i;
                    break;
                }
            }
            rans[j]^=s;
        }
        for(int k=0;k<vec.size();k++)
        {
            q2.push(vec[k]);
        }
    }
    for(int i=1;i<=q;i++)
    {
        cout<<rans[i]<<'\n';
    }
    return;
}
void solve3()
{
    for(int i=1;i<=n;i++)
    {
        if(c[i]!=0)
        {
            while(!que.empty())
            que.pop_back();
            vec[i].resize(n+1);
            for(int j=1;j<=n;j++)
            {
                if(j+i-1<=n)
                {
                    p us=make_pair(get(j,j+i-1),j);
                    while(!que.empty()&&us.first>que.back().first)
                    {
                        que.pop_back();
                    }
                    que.push_back(us);
                }
                if(que.front().second+i-1<j)
                {
                    que.pop_front();
                }
                vec[i][j]=que.front().first;
            }
        }
    }
    for(int i=1;i<=q;i++)
    {
        ull ans=0;
        for(int k=1;k<=n;k++)
        {
            ull s=0;
            ll mx=-1e12;
            for(int j=L[i];j<=R[i];j++)
            {
                mx=max(mx,vec[j][k]);
            }
            s=1ull*mx*k;
            ans^=s;
        }
        cout<<ans<<'\n';
    }
    return;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++)
    {
        cin>>L[i]>>R[i];
        c[L[i]]++;
        c[R[i]+1]--;
    }
    for(int i=1;i<=n;i++)
    {
        c[i]+=c[i-1];
        num+=(c[i]!=0);
    }
    if(n*num<100000000)
    {
        if(n<=3000)
        solve();
        else 
        solve3();
    }
    else
    {
        solve2();
    }
    return 0;
}