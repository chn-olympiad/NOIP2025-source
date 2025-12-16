#include<bits/stdc++.h>
using namespace std;
int a[100010],b[100010],ans=0;
int cnt[100010];
int n,m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int minn=1e9;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i]>>b[i];
        minn=min(a[i]+b[i],minn);
    }
    int p=m;
    ans=2*(p/minn);
    p%=minn;
    sort(a+1,a+n+1);
    cnt[0]=0;
    for(int i=1;i<=n;i++)
    {
        cnt[i]=cnt[i-1]+a[i];
    }
    for(int i=1;i<=n;i++)
    {
        p-=a[i];
        if(p<0)break;
        ans++;
    }
    cout<<ans;
    return 0;
}
