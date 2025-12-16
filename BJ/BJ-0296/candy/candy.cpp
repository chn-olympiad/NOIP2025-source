#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const int M=1e4+4;
long long n,m;
array<long long,2>c[N];
long long p[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    long long minn=3e9;
    for(int i=1;i<=n;i++)
    {
        cin>>c[i][0]>>c[i][1];
        minn=min(minn,c[i][0]+c[i][1]);
        p[i]=c[i][0];
    }
    //for(int j=0;j<=m;j++)if(j-minn>=0)dp[j]=dp[j-minn]+2;
    sort(p+1,p+n+1);
    long long sum=0,cnt=0;
    long long ans=0;
    for(int i=1;i<=n;i++)
    {
        if(p[i]+sum<=m)
        {
            ans++;
            sum+=p[i];
        }
        else break;
    }
    sum=0;
    ans=max(ans,(m-sum)/minn+(m-sum)/minn);
    for(int i=1;i<=n;i++)
    {
        sum+=p[i];
        ans=max(ans,(m-sum)/minn+(m-sum)/minn+i);
    }
    cout<<ans;
    return 0;
}
