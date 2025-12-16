#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0;
long long hs[100002];
struct node
{
    long long x,y;
}t[100002];
vector<long long>cun;
long long op=0,wei=0;
// long long fd_max()
// {
//     long long max_=-1;
//     for(int i=0;i<cun.size();i++)
//     {
//         if(max_<cun[i]) max_=cun[i];
//     }
//     return max_;
// }
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>t[i].x>>t[i].y;
        hs[i]=t[i].x+t[i].y;
    }
    long long min_=LONG_LONG_MAX,ji;
    for(int i=1;i<=n;i++)
    {
        if(hs[i]<min_)
        {
            min_=hs[i];
            ji=i;
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(t[i].x<=min_/2&&i!=ji)
        {
            cun.push_back(t[i].x);
            op+=t[i].x;
            wei++;
        }
    }
    if(m-op<t[ji].x)
    {
        cun.push_back(t[ji].x);
        sort(cun.begin(),cun.end());
        for(int i=0;cun[i]<=m&&i<cun.size();i++)
        {
            ans++;
            m-=cun[i];
        }
        cout<<ans;
        return 0;
    }
    else
    {
        ans+=cun.size();
        sort(cun.begin(),cun.end());
        m-=op;
        ans+=m/min_*2;
        m%=min_;
        if(wei-1>=0)
        {
        if(m+cun[wei-1]>min_+t[ji].x) 
        {
            ans+=2;
            cout<<ans;
            return 0;
        }
        if(m+cun[wei-1]>min_) 
        {
            ans+=1;
            cout<<ans;
            return 0;
        }
        }
        if(wei-2>=0)
        {
        if(m+cun[wei-1]+cun[wei-2]>min_+t[ji].x) 
        {
            ans+=1;
            cout<<ans;
            return 0;
        }
        }
        if(m>t[ji].x)
        {
            ans++;
            cout<<ans;
            return 0;
        }
    }
    cout<<ans;
    return 0;
}