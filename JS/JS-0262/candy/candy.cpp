#include<bits/stdc++.h>
using namespace std;
struct Node
{
    long long x,y;
};
Node a[100005];
long long n,m,minn=INT_MAX,ans;
bool cmp(Node t1,Node t2)
{
    return t1.x<t2.x;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        minn=min(minn,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,cmp);
    ans=(m/minn)*2;
    for(int i=1;i<=n;i++)
    {
        m-=a[i].x;
        ans=max(ans,i+(m/minn)*2);
    }
    cout<<ans;
    return 0;
}
//65pts->100pts
//45min
/*
2 10
4 1
3 3
*/
/*
3 15
1 7
2 3
3 1
*/
