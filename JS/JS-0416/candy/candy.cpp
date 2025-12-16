#include<bits/stdc++.h>
using namespace std;
int n,a[100005][2],minn=2000000005,ans,t;
priority_queue<int>q;
long long m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i][1]>>a[i][0];
        if(a[i][1]<a[i][0])t=1;
        minn=min(minn,a[i][1]+a[i][0]);
        q.push(-a[i][1]);
    }
    if(t==0){
        ans=2*(m/minn);
        m=m%minn;
        while(m+q.top()>=0&&!q.empty())
        {
            m=m+q.top();
            ans++;
            q.pop();
        }
        cout<<ans;
        return 0;
    }
    else{
        int mm=minn,res=0;
        while(mm+q.top()>=0&&!q.empty())
        {
            res++;
            mm+=q.top();
            q.pop();
        }
        if(res>2)
        {
            m=m-minn+mm;
            ans=2*(m/minn)+res;
            cout<<ans;
            return 0;
        }
        else
        {
             ans=2*(m/minn);
            m=m%minn;
            while(m+q.top()>=0&&!q.empty())
            {
                m=m+q.top();
                ans++;
                q.pop();
            }
            cout<<ans;
            return 0;
        }
    }
    return 0;
}
