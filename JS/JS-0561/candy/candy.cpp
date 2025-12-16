#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
const int maxn=1e6+10;
//1-5 7 ok
//6 wa
struct node
{
    int x,y;
};
node a[maxn];
// n=1
//n=2
// a
//b?
int tmp,ans;
bool cmp(node a1,node a2)
{
    int sum1=a1.x+a1.y;
    int sum2=a2.x+a2.y;
    if(sum1==sum2)
        return a1.x>a2.x;
    return sum1<sum2;
}
signed main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
   // freopen("1.in","r",stdin);
   // freopen("1.out","w",stdout);
   freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    priority_queue<int> q;
    for(int i=1;i<=n;i++)
    {
        tmp=a[i].x+a[i].y;
        //cout<<m<<" "<<tmp<<"\n";
        if(m>=tmp)
        {
            int tans=ans;
            ans+=(m/tmp)*2;
            for(int j=1;j<=ans-tans;j++)
                q.push(a[i].y);
          //  cout<<a[i].y<<" ";
            m=m%tmp;
        }
        if(m<tmp)
        {
        int flag=1;
        if(m>=a[i].x)
        {
            ans++;
            m-=a[i].x;
            q.push(a[i].x);
            flag=0;
        }
        if(q.empty()) continue;
       if(!flag) continue;
        if(q.top()>a[i].x)
        {
          //  cout<<m<<"\n";
          // cout<<a[i].x<<" "<<q.top()<<" "<<flag<<"\n";
            m+=q.top(); q.pop();
            m-=a[i].x; q.push(a[i].x);
        }
    }
}
    cout<<ans;
    return 0;
}
