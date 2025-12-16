#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct node{
    int x,y,f;
}a[N];
bool cmp(node a,node b)
{
    return a.x<b.x;
}
int n,m;
int nmin=2e9+5;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        nmin=min(a[i].x+a[i].y,nmin);
    }
    sort(a+1,a+n+1,cmp);
    int sum=0,cnt=0;
    for(int i=0;i<=n;i++)
    {
        sum+=a[i].x;
        int ans=(m-sum)/nmin*2;
        cnt=max(cnt,ans+i);
    }
    cout<<cnt<<endl;
    return 0;
}