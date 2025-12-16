#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
struct Node
{
    int x,y;
    int id;
}a[N];
bool cmp1(Node a,Node b)
{
    if(a.x+a.y==b.x+b.y) return a.x<b.x;
    return a.x+a.y<b.x+b.y;
}
bool cmp2(Node a,Node b)
{
    return a.x<b.x;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int M=m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].id=i;
    }
    sort(a+1,a+n+1,cmp1);
    int ans=0;
    int sum=a[1].x+a[1].y;
    int k=m/(a[1].x+a[1].y);
    ans+=k*2;
    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;i++)
    {
        int cnt=0;
        M-=a[i].x;
        cnt+=i;
        int K=M/sum;
        cnt+=K*2;
        ans=max(ans,cnt);
    }
    cout<<ans;
    return 0;
}
