#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=2e5+5;
int n,m,ans,pre[3][M],tmp,mi=1e12;
struct Node{
    int x,y;
}a[M],b[M];
bool cmp1(Node x,Node y)
{
    if(x.x!=y.x)
        return x.x<y.x;
    return x.y<y.y;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp1);
    pre[2][n+1]=pre[1][0]=1e12;
    for(int i=n;i>=1;i--)
        pre[2][i]=min(pre[2][i+1],a[i].x);
    for(int i=1;i<=n;i++)
    {
        mi=min(mi,a[i].x+a[i].y);
        pre[0][i]=pre[0][i-1]+a[i].x;
        pre[1][i]=min(pre[1][i-1],a[i].y);
    }
    for(int i=0;i<=n&&pre[0][i]<=m;i++)
    {
        int cnt=i,sum=m-pre[0][i];
        cnt+=sum/mi*2;
        sum-=sum/mi*mi;
        if(sum>=min(pre[1][i],pre[2][i+1]))
            cnt++;
        ans=max(ans,cnt);
    }
    cout<<ans;
    return 0;
}
