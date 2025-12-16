#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct node
{
    long long x,y;
}swt[N];
long long n,m,mi,ans=0;
bool cmp(node a,node b)
{
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        long long X,Y;
        cin>>X>>Y;
        swt[i].x=X;swt[i].y=Y;
        if(i==1||mi>swt[i].x+swt[i].y)
        {
            mi=swt[i].x+swt[i].y;
        }
    }
    sort(swt+1,swt+n+1,cmp);
    int t;
    for(int i=1;i<=n;i++)
    {
        if(swt[i].x+swt[i+1].x<mi)
        {
            m-=swt[i].x;
            ans++;
        }
        else
        {
            t=i;
            break;
        }
    }
    if(t<=n&&t>0&&m%mi>=swt[t].x)ans++;
    ans+=((m/mi)*2);
    cout<<ans;
    return 0;
}
//!noip@Nov29,2025:dream
