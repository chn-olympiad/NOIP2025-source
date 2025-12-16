#include<bits/stdc++.h>
using namespace std;
struct node
{
    int w1,w2;
};
const int N=1e5+5;
int n,minn=INT_MAX;
long long m,ans;
node a[N];
priority_queue<int,vector<int>,greater<int>>q;
queue<int>qe;
bool cmp(node x,node y)
{
    return x.w1<y.w1;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].w1>>a[i].w2;
        minn=min(minn,a[i].w1+a[i].w2);
    }
    sort(a+1,a+n+1,cmp);
    ans=m/minn*2;
    for(int i=1;i<=n;i++)
    {
        m-=a[i].w1;
        if(m<0)
        {
            break;
        }
        q.push(a[i].w2);
        long long back=m/minn*2+i,now=m%minn;
        while(!q.empty())
        {
            int top=q.top();
            qe.push(top);
            q.pop();
            if(top<=now)
            {
                now-=top;
                back++;
            }
            else
            {
                break;
            }
        }
        while(!qe.empty())
        {
            q.push(qe.front());
            qe.pop();
        }
        ans=max(ans,back);
    }
    cout<<ans;
    return 0;
}